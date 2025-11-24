/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_data.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	init_data_burning_ship(t_data *data);
void	init_data_tricorn(t_data *data);
void	init_data_celtic(t_data *data);

void	init_data_julia(t_data *data)
{
	data->scale = 2;
	data->cx = -0.8;
	data->cy = 0.156;
	data->n = 2.0;
	data->offset_x = 0;
	data->offset_y = 0;
}

void	init_data_mandelbrot(t_data *data)
{
	data->scale = 2;
	data->cx = 0;
	data->cy = 0;
	data->offset_x = 0;
	data->offset_y = 0;
	if (data->n_mandelbrot == 0)
		data->n_mandelbrot = 2;
}

void	init_data(t_data *data)
{
	if (data->theme == NULL)
		data->theme = "unicorn";
	if (!ft_strcmp(data->fractal, "julia"))
		init_data_julia(data);
	if (!ft_strcmp(data->fractal, "mandelbrot"))
		init_data_mandelbrot(data);
	if (!ft_strcmp(data->fractal, "burning_ship"))
		init_data_burning_ship(data);
	if (!ft_strcmp(data->fractal, "tricorn"))
		init_data_tricorn(data);
	if (!ft_strcmp(data->fractal, "celtic"))
		init_data_celtic(data);
}
