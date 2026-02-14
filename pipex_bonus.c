#include "pipex.h"

int	is_here_doc(const char *s)
{
	if (!s)
		return (0);
	return (ft_strcmp(s, "here_doc") == 0);
}

static int	print_usage(void)
{
	ft_putstr_fd("Usage:\n", 2);
	ft_putstr_fd("./pipex_bonus file1 cmd1 cmd2 ... cmdn file2\n", 2);
	ft_putstr_fd("./pipex_bonus here_doc LIMITER cmd1 cmd2 ... ", 2);
	ft_putstr_fd("cmdn file2\n", 2);
	return (1);
}

static int	setup_here_doc(t_pipex *px, int argc, char **argv, t_bconf *conf)
{
	if (argc < 6)
	{
		ft_putstr_fd("pipex_bonus: here_doc needs at least 2 cmds\n", 2);
		return (1);
	}
	px->writer_pid = -1;
	px->in_fd = create_heredoc_pipe(argv[2], &px->writer_pid);
	px->out_fd = open_outfile_mode(argv[argc - 1], 1);
	conf->cmd_start = 3;
	conf->cmd_count = argc - 4;
	return (0);
}

static void	setup_normal(t_pipex *px, int argc, char **argv, t_bconf *conf)
{
	px->writer_pid = -1;
	px->in_fd = open_infile_like_shell(argv[1]);
	px->out_fd = open_outfile_mode(argv[argc - 1], 0);
	conf->cmd_start = 2;
	conf->cmd_count = argc - 3;
}

int	main(int argc, char **argv, char **envp)
{
	t_pipex	px;
	t_bconf	conf;

	if (argc < 5)
		return (print_usage());
	px.envp = envp;
	if (is_here_doc(argv[1]))
	{
		if (setup_here_doc(&px, argc, argv, &conf))
			return (1);
	}
	else
		setup_normal(&px, argc, argv, &conf);
	return (run_pipeline(&px, argv + conf.cmd_start, conf.cmd_count));
}
