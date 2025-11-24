NAME = testmlx
SRC_DIR = src
OBJ_DIR = obj

SRCS = $(SRC_DIR)/main.c \
	$(SRC_DIR)/algorithmes.c \
	$(SRC_DIR)/algorithmes_bonus.c \
	$(SRC_DIR)/init_data.c \
	$(SRC_DIR)/init_data_bonus.c \
	$(SRC_DIR)/themes.c \
	$(SRC_DIR)/themes_2.c \
	$(SRC_DIR)/themes_3.c \
	$(SRC_DIR)/choose_theme.c \
	$(SRC_DIR)/handle_key.c \
	$(SRC_DIR)/key_event.c \
	${SRC_DIR}/handle_mouse.c \
	$(SRC_DIR)/mouse_event.c \
	$(SRC_DIR)/utils.c \
	$(SRC_DIR)/utils_2.c \
	$(SRC_DIR)/utils_3.c \
	$(SRC_DIR)/my_mlx_functions.c \
	$(SRC_DIR)/parsing.c \
	$(SRC_DIR)/render.c

OBJS = $(SRCS:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)
INCLUDE = $(SRC_DIR)/fractol.h $(SRC_DIR)/keys.h
CC = gcc
CFLAGS = -Wall -Wextra -Werror -g3 -O3 -ffast-math
MLX = ./minilibx_linux
PRINTF = ./libftprintf

MLX_LNK = -L $(MLX) -lmlx_Linux -lXext -lX11 -lm
PRINTF_LNK = -L $(PRINTF) -lftprintf

MLX_INC = I $(MLX)
MLX_LIB = $(MLX)/libmlx.a
PRINTF_LIB = $(PRINTF)/libftprintf.a

$(NAME) : $(MLX_LIB) $(PRINTF_LIB) $(OBJS)
	gcc $(CFLAGS) $(OBJS) $(MLX_LNK) $(PRINTF_LNK) -o $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c $(INCLUDE) | $(OBJ_DIR)
	gcc $(CFLAGS) -I$(SRC_DIR) -c $< -o $@

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

$(MLX_LIB) :
	make -C $(MLX)

$(PRINTF_LIB) :
	make -C $(PRINTF)

all : $(NAME)

fclean : clean
	$(RM) $(NAME)
	make clean -C $(MLX)
	make fclean -C $(PRINTF)

clean :
	$(RM) -rf $(OBJ_DIR)
	make clean -C $(MLX)
	make clean -C $(PRINTF)

re : fclean all
