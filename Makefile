NAME			= fractol
CC 				= cc
CFLAGS			= -Wall -Wextra -Werror

LIBFT_DIR		= ./libft
LIBFT			= $(LIBFT_DIR)/libft.a

MINILIBX_DIR	= ./minilibx-linux
MINILIBX		= $(MINILIBX_DIR)/libmlx_Linux.a

INC				= -I. -I$(LIBFT_DIR) -I$(MINILIBX_DIR)

SRCS			= main.c utils.c process.c utils2.c error.c event.c

OBJS			= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT) $(MINILIBX)
		$(CC) $(CFLAGS) -o $(NAME) $(OBJS) \
		-L$(LIBFT_DIR) -L$(MINILIBX_DIR)\
		-lft -lmlx_Linux -L/usr/lib \
		-lXext -lX11 -lm -lz

$(LIBFT):
		make -C $(LIBFT_DIR)

$(MINILIBX):
		make -C $(MINILIBX_DIR)

%.o: %.c fractol.h
		$(CC) $(CFLAGS) $(INC) -c $< -o $@ 

clean:
	rm -f $(OBJS)
	make -C $(LIBFT_DIR) clean
	make -C $(MINILIBX_DIR) clean
	
fclean:	clean
	rm -f $(NAME)
	make -C $(LIBFT_DIR) fclean
	make -C $(MINILIBX_DIR) clean

re: fclean all

.PHONY: all clean fclean re

