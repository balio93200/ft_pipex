#include "pipex.h"

static void	free_partial(char **v, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		free(v[i]);
		i++;
	}
	free(v);
}

char	**split_cmd(const char *s)
{
	char	**out;
	size_t	tokc;
	size_t	i;
	size_t	k;

	tokc = px_count_tokens(s);
	out = (char **)malloc(sizeof(char *) * (tokc + 1));
	if (!out)
		return (NULL);
	i = 0;
	k = 0;
	while (k < tokc)
	{
		out[k] = px_extract_token(s, &i);
		if (!out[k])
		{
			free_partial(out, k);
			return (NULL);
		}
		k++;
	}
	out[k] = NULL;
	return (out);
}
