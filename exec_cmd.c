#include "pipex.h"

static void	exit_cmd_not_found(char **argv)
{
	puterr_prefix_cmd("pipex: ", argv[0], "command not found");
	free_strv(argv);
	exit(127);
}

void	px_exec_cmdline(t_pipex *px, char *cmdline)
{
	char	**argv;
	char	*path;

	argv = split_cmd(cmdline);
	if (!argv || !argv[0] || argv[0][0] == '\0')
	{
		free_strv(argv);
		exit(127);
	}
	path = find_cmd_path(argv[0], px->envp);
	if (!path)
		exit_cmd_not_found(argv);
	execve(path, argv, px->envp);
	puterr_prefix_cmd("pipex: ", argv[0], strerror(errno));
	free(path);
	free_strv(argv);
	if (errno == EACCES)
		exit(126);
	exit(126);
}
