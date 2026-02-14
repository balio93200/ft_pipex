#ifndef PIPEX_H
# define PIPEX_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <sys/wait.h>
# include <errno.h>
# include <string.h>

# include "libft/libft.h"

typedef struct s_pipex
{
	int		in_fd;
	int		out_fd;
	int		pipe_fd[2];
	pid_t	writer_pid;
	char	**envp;
}	t_pipex;

typedef struct s_bconf
{
	int		cmd_start;
	int		cmd_count;
}	t_bconf;

void	run_child1(t_pipex *px, char *cmd1, char *file1);
void	run_child2(t_pipex *px, char *cmd2, char *file2);
int		wait_and_get_status(pid_t c1, pid_t c2);

int		run_pipeline(t_pipex *px, char **cmds, int cmd_count);
pid_t	spawn_cmd(t_pipex *px, char *cmdline, int in_fd, int out_fd);

void	px_dup2(int oldfd, int newfd);
void	px_exec_cmdline(t_pipex *px, char *cmdline);

char	**split_cmd(const char *s);
size_t	px_count_tokens(const char *s);
char	*px_extract_token(const char *s, size_t *i_ptr);

char	*find_cmd_path(const char *cmd, char **envp);

char	*ft_strjoin3(const char *a, const char *b, const char *c);
void	free_strv(char **v);
void	puterr_prefix_cmd(const char *prefix, const char *cmd, const char *msg);
void	die_perror(const char *ctx, int code);
int		is_space(char c);

int		is_here_doc(const char *s);
int		open_infile_like_shell(const char *file1);
int		open_outfile_mode(const char *file2, int here_doc);
int		create_heredoc_pipe(const char *limiter, pid_t *writer_pid);
char	*px_readline(int fd);

int		ft_strcmp(const char *s1, const char *s2);
int		ft_streq_limiter(const char *line, const char *limiter);

#endif
