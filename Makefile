NAME	= pipex
BONUS	= pipex_bonus

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

CC		= cc
CFLAGS	= -Wall -Wextra -Werror

SRCS	= pipex.c child.c io.c fd.c exec_cmd.c wait.c \
		parse_scan.c parse_split.c path.c utils_str.c utils_err.c
OBJS	= $(SRCS:.c=.o)

BONUS_SRCS	= pipex_bonus.c bonus_spawn.c bonus_pipeline.c \
			heredoc.c heredoc_read.c child.c io.c fd.c exec_cmd.c \
			parse_scan.c parse_split.c path.c utils_str.c utils_err.c
BONUS_OBJS	= $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(LIBFT) $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(LIBFT) -o $(BONUS)

clean:
	rm -f $(OBJS) $(BONUS_OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all bonus clean fclean re
