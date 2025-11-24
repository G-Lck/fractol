/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_key.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	handle_color_keys(int keycode, t_data *data)
{
	if (keycode == KEY_5 && data->color_red >= 0.1)
		data->color_red -= 0.1;
	if (keycode == KEY_6 && data->color_red <= 0.9)
		data->color_red += 0.1;
	if (keycode == KEY_7 && data->color_green >= 0.1)
		data->color_green -= 0.1;
	if (keycode == KEY_8 && data->color_green <= 0.9)
		data->color_green += 0.1;
	if (keycode == KEY_9 && data->color_blue >= 0.1)
		data->color_blue -= 0.1;
	if (keycode == KEY_0 && data->color_blue <= 0.9)
		data->color_blue += 0.1;
}

void	handle_fractal_keys(int keycode, t_data *data)
{
	if (keycode == KEY_M)
		data->fractal = "mandelbrot";
	if (keycode == KEY_J)
		data->fractal = "julia";
	if (keycode == KEY_B)
		data->fractal = "burning_ship";
	if (keycode == KEY_T)
		data->fractal = "tricorn";
	if (keycode == KEY_C)
		data->fractal = "celtic";
	if (keycode == KEY_M || keycode == KEY_J
		|| keycode == KEY_B || keycode == KEY_T || keycode == KEY_C)
		init_data(data);
}

void	handle_arrow_keys(int keycode, t_data *data)
{
	float	move_speed;

	move_speed = 200;
	if (keycode == KEY_UP)
		data->offset_y -= move_speed * data->scale;
	if (keycode == KEY_DOWN)
		data->offset_y += move_speed * data->scale;
	if (keycode == KEY_LEFT)
		data->offset_x -= move_speed * data->scale;
	if (keycode == KEY_RIGHT)
		data->offset_x += move_speed * data->scale;
}

void	handle_cx_cy_n_keys(int keycode, t_data *data)
{
	if (keycode == KEY_1)
		data->cx += JULIA_STEP;
	if (keycode == KEY_2)
		data->cx -= JULIA_STEP;
	if (keycode == KEY_3)
		data->cy += JULIA_STEP;
	if (keycode == KEY_4)
		data->cy -= JULIA_STEP;
	if (keycode == KEY_Q && data->n_mandelbrot > 2)
		data->n_mandelbrot -= 1;
	if (keycode == KEY_W && data->n_mandelbrot < 10)
		data->n_mandelbrot += 1;
}

void	handle_theme_keys(int keycode, t_data *data)
{
	if (keycode == KEY_U)
		data->theme = "unicorn";
	if (keycode == KEY_I)
		data->theme = "classic";
	if (keycode == KEY_O)
		data->theme = "blend";
	if (keycode == KEY_P)
		data->theme = "test";
}
