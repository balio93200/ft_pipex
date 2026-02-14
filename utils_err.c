#include <stdio.h>
#include "pipex.h"

void	free_strv(char **v)
{
	size_t	i;

	if (!v)
		return ;
	i = 0;
	while (v[i])
	{
		free(v[i]);
		i++;
	}
	free(v);
}

void	puterr_prefix_cmd(const char *prefix, const char *cmd, const char *msg)
{
	ft_putstr_fd((char *)prefix, 2);
	ft_putstr_fd((char *)cmd, 2);
	ft_putstr_fd(": ", 2);
	ft_putstr_fd((char *)msg, 2);
	ft_putstr_fd("\n", 2);
}

void	die_perror(const char *ctx, int code)
{
	perror(ctx);
	exit(code);
}
