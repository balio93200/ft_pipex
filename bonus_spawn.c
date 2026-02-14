#include "pipex.h"

static void	child_close_fds(int in_fd, int out_fd)
{
	if (in_fd != STDIN_FILENO)
		close(in_fd);
	if (out_fd != STDOUT_FILENO)
		close(out_fd);
}

pid_t	spawn_cmd(t_pipex *px, char *cmdline, int in_fd, int out_fd)
{
	pid_t	pid;

	pid = fork();
	if (pid == -1)
		die_perror("fork", 1);
	if (pid == 0)
	{
		px_dup2(in_fd, STDIN_FILENO);
		px_dup2(out_fd, STDOUT_FILENO);
		child_close_fds(in_fd, out_fd);
		px_exec_cmdline(px, cmdline);
	}
	return (pid);
}
