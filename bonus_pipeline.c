#include "pipex.h"

static void	close_prev_read(int prev_read, int in_fd)
{
	if (prev_read != in_fd)
		close(prev_read);
}

static pid_t	spawn_last(t_pipex *px, char **cmds, int i, int prev_read)
{
	pid_t	pid;

	pid = spawn_cmd(px, cmds[i], prev_read, px->out_fd);
	close_prev_read(prev_read, px->in_fd);
	return (pid);
}

static pid_t	pipeline_loop(t_pipex *px, char **cmds,
			int cmd_count, pid_t *pids)
{
	int	pfd[2];
	int	prev_read;
	int	i;

	prev_read = px->in_fd;
	i = 0;
	while (i < cmd_count)
	{
		if (i == cmd_count - 1)
		{
			pids[i] = spawn_last(px, cmds, i, prev_read);
			return (pids[i]);
		}
		if (pipe(pfd) == -1)
			die_perror("pipe", 1);
		pids[i] = spawn_cmd(px, cmds[i], prev_read, pfd[1]);
		close(pfd[1]);
		close_prev_read(prev_read, px->in_fd);
		prev_read = pfd[0];
		i++;
	}
	return (-1);
}

static int	wait_children(pid_t *pids, int n, pid_t last)
{
	int	st;
	int	status;
	int	i;

	status = 1;
	i = 0;
	while (i < n)
	{
		waitpid(pids[i], &st, 0);
		if (pids[i] == last && WIFEXITED(st))
			status = WEXITSTATUS(st);
		i++;
	}
	return (status);
}

int	run_pipeline(t_pipex *px, char **cmds, int cmd_count)
{
	pid_t	*pids;
	pid_t	last;
	int	status;

	pids = (pid_t *)malloc(sizeof(pid_t) * cmd_count);
	if (!pids)
		die_perror("malloc", 1);
	last = pipeline_loop(px, cmds, cmd_count, pids);
	close(px->in_fd);
	close(px->out_fd);
	status = wait_children(pids, cmd_count, last);
	free(pids);
	if (px->writer_pid != -1)
		waitpid(px->writer_pid, NULL, 0);
	return (status);
}
