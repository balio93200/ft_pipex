#include "pipex.h"

void	px_dup2(int oldfd, int newfd)
{
	if (dup2(oldfd, newfd) == -1)
		die_perror("dup2", 1);
}
