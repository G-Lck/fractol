#ifndef TESTMLX
# define TEXTMLX

# include "minilibx_linux/mlx.h"
# include "keys.h"
# include <unistd.h>
# include <string.h>
# include <stdlib.h>
# include <stdio.h>
# include <limits.h>
# include <math.h>
# ifndef WIN_HEIGHT
#  define WIN_HEIGHT 1080
# endif

# ifndef WIN_WIDTH
#  define WIN_WIDTH 1920
# endif

# define FRACTAL 0.05
typedef struct s_data
{
	void	*mlx;
    void	*win;
	void	*img;
	char	*addr;
	int		bits_per_pixel;
	int		line_length;
	int		endian;
	char*	fractal;
	int		offset_x;
	int		offset_y;
	float	scale;
	float cx;
	float cy;
	float n;
}   t_data;

void	init_data(t_data *data);

int	julia(t_data *data, float x, float y);
int mandelbrot(t_data *data, float x, float y);
int debug(float x, float y);

#endif