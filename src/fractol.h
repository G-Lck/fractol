/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                           :+:      :+:    :+:*/
/*                                                    +:+ +:+         +:+     */
/*   By: user <glucken@student.42.fr>                  +#+  +:+    +#+     */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include "../minilibx_linux/mlx.h"
# include "keys.h"
# include "../libftprintf/libftprintf.h"
# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include <math.h>

# define WIN_HEIGHT 1080
# define WIN_WIDTH 1920
# define MAX_ITER 500
# define JULIA_STEP 0.05
# define RADIUS 2.0

typedef struct s_data
{
	void	*mlx;
	void	*win;
	void	*img;
	char	*addr;
	int		bits_per_pixel;
	int		line_length;
	int		endian;
	char	*fractal;
	int		offset_x;
	int		offset_y;
	float	scale;
	float	cx;
	float	cy;
	float	n;
	int		n_mandelbrot;
	char	*theme;
	float	color_red;
	float	color_green;
	float	color_blue;
}	t_data;

/*****   Core_Functions   *****/
int		render(t_data *data);

/*****   Parsing   *****/
int		validate_args(int argc, char **argv);
int		parse_julia_params(int argc, char **argv, t_data *data);
int		parse_mandelbrot_params(int argc, char **argv, t_data *data);

/*****  Initalise_Data   *****/
void	init_data(t_data *data);

/*****   Fractal Algorithmes   *****/
int		julia(t_data *data, float zx, float zy);
int		mandelbrot(t_data *data, float cx, float cy);
int		burning_ship(t_data *data, float cx, float cy);
int		tricorn(t_data *data, float cx, float cy);
int		celtic(t_data *data, float cx, float cy);

/*****   Colors   *****/
int		max_color(int color);
int		color_unicorn(int iteration, float smooth_value);
int		color_classic(t_data *data, int iteration, float smooth_value);
int		color_blend(t_data *data, int iteration, float smooth_value);
int		color_test(int iteration, float smooth_value);
int		choose_theme(t_data *data, int iteration, float smooth_value);

/*****   Key_Event   *****/
void	handle_color_keys(int keycode, t_data *data);
void	handle_fractal_keys(int keycode, t_data *data);
void	handle_arrow_keys(int keycode, t_data *data);
void	handle_cx_cy_n_keys(int keycode, t_data *data);
void	handle_theme_keys(int keycode, t_data *data);
int		key_event(int keycode, t_data *data);

/*****   Mouse_Event   *****/
void	handle_click(int x, int y, t_data *data);
void	handle_zoom_in(int x, int y, t_data *data);
void	handle_zoom_out(int x, int y, t_data *data);
int		mouse_event(int mousecode, int x, int y, t_data *data);

/*****   My_mlx_Functions   *****/
void	my_mlx_put_pixel(t_data *data, int x, int y, int color);
int		close_mlx(t_data *data);
int		init_mlx(t_data *data);
void	setup_hooks(t_data *data);

/*****   Utils   *****/
void	memset_t_data(t_data *data);
int		ft_strcmp(const char *s1, const char *s2);
int		max_color(int color);

/*****   Utils_2   *****/
int		ft_parse_sign(const char *str, int *i);
double	ft_parse_integer(const char *str, int *i);
double	ft_parse_decimal(const char *str, int *i);
int		is_valid_float(const char *str);
double	ft_atof(const char *str);
int		ft_isdigit(int c);
int		ft_atoi(const char *nptr);

#endif
