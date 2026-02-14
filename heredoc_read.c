#include "pipex.h"

static void	*free_null(void *p)
{
	free(p);
	return (NULL);
}

static char	*grow_buf(char *buf, size_t *cap)
{
	char	*nbuf;
	size_t	ncap;

	ncap = (*cap) * 2;
	nbuf = (char *)malloc(ncap);
	if (!nbuf)
		return (NULL);
	ft_memcpy(nbuf, buf, *cap);
	free(buf);
	*cap = ncap;
	return (nbuf);
}

static int	ensure_cap(char **buf, size_t *cap, size_t len)
{
	if (len + 2 <= *cap)
		return (1);
	*buf = grow_buf(*buf, cap);
	return (*buf != NULL);
}

char	*px_readline(int fd)
{
	char	c;
	char	*buf;
	size_t	len;
	size_t	cap;

	cap = 64;
	buf = (char *)malloc(cap);
	if (!buf)
		return (NULL);
	len = 0;
	while (read(fd, &c, 1) > 0)
	{
		if (!ensure_cap(&buf, &cap, len))
			return (NULL);
		buf[len++] = c;
		if (c == '\n')
			break ;
	}
	if (len == 0)
		return (free_null(buf));
	buf[len] = '\0';
	return (buf);
}
