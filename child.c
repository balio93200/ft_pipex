#include "pipex.h"

void	run_child1(t_pipex *px, char *cmd1, char *file1)
{
	int	infd;

	infd = open_infile_like_shell(file1);
	close(px->pipe_fd[0]);
	px_dup2(infd, STDIN_FILENO);
	px_dup2(px->pipe_fd[1], STDOUT_FILENO);
	close(infd);
	close(px->pipe_fd[1]);
	px_exec_cmdline(px, cmd1);
}

void	run_child2(t_pipex *px, char *cmd2, char *file2)
{
	int	outfd;

	outfd = open_outfile_mode(file2, 0);
	close(px->pipe_fd[1]);
	px_dup2(px->pipe_fd[0], STDIN_FILENO);
	px_dup2(outfd, STDOUT_FILENO);
	close(outfd);
	close(px->pipe_fd[0]);
	px_exec_cmdline(px, cmd2);
}
