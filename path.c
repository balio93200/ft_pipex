#include "pipex.h"

static char	*get_env_path(char **envp)
{
	int	i;

	i = 0;
	while (envp && envp[i])
	{
		if (ft_strncmp(envp[i], "PATH=", 5) == 0)
			return (envp[i] + 5);
		i++;
	}
	return (NULL);
}

static char	*try_join(const char *dir, size_t len, const char *cmd)
{
	char	*part;
	char	*full;

	part = ft_substr(dir, 0, len);
	if (!part)
		return (NULL);
	full = ft_strjoin3(part, "/", cmd);
	free(part);
	if (!full)
		return (NULL);
	if (access(full, X_OK) == 0)
		return (full);
	free(full);
	return (NULL);
}

static char	*search_path(const char *path, const char *cmd)
{
	size_t	i;
	size_t	start;
	char	*found;

	i = 0;
	start = 0;
	while (1)
	{
		if (path[i] == ':' || path[i] == '\0')
		{
			found = try_join(path + start, i - start, cmd);
			if (found)
				return (found);
			if (path[i] == '\0')
				break ;
			start = i + 1;
		}
		i++;
	}
	return (NULL);
}

static int	has_slash(const char *cmd)
{
	while (*cmd)
	{
		if (*cmd == '/')
			return (1);
		cmd++;
	}
	return (0);
}

char	*find_cmd_path(const char *cmd, char **envp)
{
	char	*path;

	if (!cmd)
		return (NULL);
	if (has_slash(cmd))
	{
		if (access(cmd, X_OK) == 0)
			return (ft_strdup(cmd));
		return (NULL);
	}
	path = get_env_path(envp);
	if (!path)
		return (NULL);
	return (search_path(path, cmd));
}
