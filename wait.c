#include "pipex.h"

int	wait_and_get_status(pid_t c1, pid_t c2)
{
	int	st1;
	int	st2;

	waitpid(c1, &st1, 0);
	waitpid(c2, &st2, 0);
	if (WIFEXITED(st2))
		return (WEXITSTATUS(st2));
	return (1);
}
