NAME = testmlx

SRCS = main.c \
	algorithmes.c \
	init_data.c

OBJS = ${SRCS:.c=.o}
INCLUDE = testmlx.h keys.h
CC = gcc
CFLAGS = -Wall -Wextra -Werror -g3 -O3 -ffast-math
MLX = ./minilibx_linux

MLX_LNK = -L $(MLX) -lmlx_Linux -lXext -lX11 -lm

MLX_INC = I $(MLX)
MLX_LIB = $(MLX)/libmlx.a

$(NAME) :
	make -C $(MLX)
	gcc $(CFLAGS) $(SRCS) $(MLX_LNK) -o $(NAME)

all : $(NAME) $(MLX_LIB)

fclean : clean
	$(RM) $(NAME)
	make clean -C minilibx_linux

clean :
	$(RM) $(NAME)
	make clean -C minilibx_linux

re : fclean all