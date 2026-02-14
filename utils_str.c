#include "pipex.h"

char	*ft_strjoin3(const char *a, const char *b, const char *c)
{
	size_t	na;
	size_t	nb;
	size_t	nc;
	char	*out;

	na = ft_strlen(a);
	nb = ft_strlen(b);
	nc = ft_strlen(c);
	out = (char *)malloc(na + nb + nc + 1);
	if (!out)
		return (NULL);
	ft_memcpy(out, a, na);
	ft_memcpy(out + na, b, nb);
	ft_memcpy(out + na + nb, c, nc);
	out[na + nb + nc] = '\0';
	return (out);
}

int	is_space(char c)
{
	return (c == ' ' || c == '\t' || c == '\n'
		|| c == '\r' || c == '\v' || c == '\f');
}

int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

int	ft_streq_limiter(const char *line, const char *limiter)
{
	size_t	ll;
	size_t	ml;

	if (!line || !limiter)
		return (0);
	ml = ft_strlen(limiter);
	ll = ft_strlen(line);
	if (ll == ml && ft_strncmp(line, limiter, ml) == 0)
		return (1);
	if (ll == ml + 1 && line[ll - 1] == '\n')
	{
		if (ft_strncmp(line, limiter, ml) == 0)
			return (1);
	}
	return (0);
}
