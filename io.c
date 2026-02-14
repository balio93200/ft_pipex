#include "pipex.h"

int	open_infile_like_shell(const char *file1)
{
	int	fd;

	fd = open(file1, O_RDONLY);
	if (fd == -1)
	{
		ft_putstr_fd("pipex: ", 2);
		ft_putstr_fd((char *)file1, 2);
		ft_putstr_fd(": ", 2);
		ft_putstr_fd(strerror(errno), 2);
		ft_putstr_fd("\n", 2);
		fd = open("/dev/null", O_RDONLY);
		if (fd == -1)
			die_perror("open /dev/null", 1);
	}
	return (fd);
}

int	open_outfile_mode(const char *file2, int here_doc)
{
	int	fd;
	int	flags;

	flags = O_CREAT | O_WRONLY;
	if (here_doc)
		flags |= O_APPEND;
	else
		flags |= O_TRUNC;
	fd = open(file2, flags, 0644);
	if (fd == -1)
	{
		ft_putstr_fd("pipex: ", 2);
		ft_putstr_fd((char *)file2, 2);
		ft_putstr_fd(": ", 2);
		ft_putstr_fd(strerror(errno), 2);
		ft_putstr_fd("\n", 2);
		exit(1);
	}
	return (fd);
}
