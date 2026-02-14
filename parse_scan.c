#include "pipex.h"

static void	token_meta(const char *s, size_t start, size_t *end, size_t *len)
{
	size_t	i;
	char	q;

	i = start;
	q = 0;
	*len = 0;
	while (s[i] && (!is_space(s[i]) || q))
	{
		if (!q && (s[i] == '\'' || s[i] == '"'))
			q = s[i++];
		else if (q && s[i] == q)
		{
			q = 0;
			i++;
		}
		else
		{
			(*len)++;
			i++;
		}
	}
	*end = i;
}

static void	token_copy(const char *s, size_t start, size_t end, char *out)
{
	size_t	i;
	size_t	k;
	char	q;

	i = start;
	k = 0;
	q = 0;
	while (i < end)
	{
		if (!q && (s[i] == '\'' || s[i] == '"'))
			q = s[i++];
		else if (q && s[i] == q)
		{
			q = 0;
			i++;
		}
		else
			out[k++] = s[i++];
	}
	out[k] = '\0';
}

size_t	px_count_tokens(const char *s)
{
	size_t	i;
	size_t	count;
	size_t	end;
	size_t	len;

	i = 0;
	count = 0;
	while (s && s[i])
	{
		while (s[i] && is_space(s[i]))
			i++;
		if (!s[i])
			break ;
		token_meta(s, i, &end, &len);
		count++;
		i = end;
	}
	return (count);
}

char	*px_extract_token(const char *s, size_t *i_ptr)
{
	size_t	end;
	size_t	len;
	char	*out;

	while (s[*i_ptr] && is_space(s[*i_ptr]))
		(*i_ptr)++;
	token_meta(s, *i_ptr, &end, &len);
	out = (char *)malloc(len + 1);
	if (!out)
		return (NULL);
	token_copy(s, *i_ptr, end, out);
	*i_ptr = end;
	return (out);
}
