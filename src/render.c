/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static void	render_pixel(t_data *data, int x, int y)
{
	double	fractal_x;
	double	fractal_y;

	fractal_x = (x - WIN_WIDTH / 2) * data->scale + data->offset_x;
	fractal_y = (y - WIN_HEIGHT / 2) * data->scale + data->offset_y;
	if (!ft_strcmp(data->fractal, "julia"))
		my_mlx_put_pixel(data, x, y, julia(data, fractal_x, fractal_y));
	if (!ft_strcmp(data->fractal, "mandelbrot"))
		my_mlx_put_pixel(data, x, y, mandelbrot(data, fractal_x, fractal_y));
	if (!ft_strcmp(data->fractal, "burning_ship"))
		my_mlx_put_pixel(data, x, y, burning_ship(data, fractal_x, fractal_y));
	if (!ft_strcmp(data->fractal, "tricorn"))
		my_mlx_put_pixel(data, x, y, tricorn(data, fractal_x, fractal_y));
	if (!ft_strcmp(data->fractal, "celtic"))
		my_mlx_put_pixel(data, x, y, celtic(data, fractal_x, fractal_y));
}

int	render(t_data *data)
{
	int	x;
	int	y;

	x = -1;
	y = -1;
	while (++x < WIN_WIDTH)
	{
		y = -1;
		while (++y < WIN_HEIGHT)
		{
			render_pixel(data, x, y);
		}
	}
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
	return (0);
}
