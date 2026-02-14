#include "pipex.h"

static void	heredoc_writer(const char *limiter, int write_end)
{
	char	*line;

	while (1)
	{
		line = px_readline(STDIN_FILENO);
		if (!line)
			break ;
		if (ft_streq_limiter(line, limiter))
		{
			free(line);
			break ;
		}
		write(write_end, line, ft_strlen(line));
		free(line);
	}
	close(write_end);
	exit(0);
}

int	create_heredoc_pipe(const char *limiter, pid_t *writer_pid)
{
	int		pfd[2];
	pid_t	pid;

	if (pipe(pfd) == -1)
		die_perror("pipe", 1);
	pid = fork();
	if (pid == -1)
		die_perror("fork", 1);
	if (pid == 0)
	{
		close(pfd[0]);
		heredoc_writer(limiter, pfd[1]);
	}
	close(pfd[1]);
	*writer_pid = pid;
	return (pfd[0]);
}
