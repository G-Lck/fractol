/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithmes.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	julia(t_data *data, float zx, float zy)
{
	int		iteration;
	float	xtmp;
	double	smooth_value;

	iteration = 0;
	xtmp = 0;
	zx = zx / 1000;
	zy = zy / 1000;
	while (zx * zx + zy * zy < pow(RADIUS, 2) && iteration < MAX_ITER)
	{
		xtmp = zx * zx - zy * zy;
		zy = 2 * zx * zy + data->cy;
		zx = xtmp + data->cx;
		iteration = iteration + 1;
	}
	smooth_value = (iteration + 1 - log(log(sqrt(zx * zx + zy * zy)))
			/ log(2.0)) / MAX_ITER;
	return (choose_theme(data, iteration, smooth_value));
}

static int	inside_main_bulbs(float cx, float cy)
{
	float	p;

	p = sqrt((cx - 0.25) * (cx - 0.25) + cy * cy);
	if (cx <= p - 2 * p * p + 0.25)
		return (1);
	if ((cx + 1) * (cx + 1) + cy * cy <= 0.0625)
		return (1);
	return (0);
}

static void	power_calculation(float *zx, float *zy, int power)
{
	float	tmp_x;
	float	tmp_y;
	float	r;
	float	theta;

	if (power == 2)
	{
		tmp_x = (*zx) * (*zx) - (*zy) * (*zy);
		tmp_y = 2 * (*zx) * (*zy);
	}
	else
	{
		r = sqrt((*zx) * (*zx) + (*zy) * (*zy));
		theta = atan2(*zy, *zx);
		tmp_x = pow(r, power) * cos(power * theta);
		tmp_y = pow(r, power) * sin(power * theta);
	}
	*zx = tmp_x;
	*zy = tmp_y;
}

int	mandelbrot(t_data *data, float cx, float cy)
{
	int		iteration;
	float	zx;
	float	zy;
	double	smooth_value;

	iteration = 0;
	zx = 0;
	zy = 0;
	cx = cx / 1000;
	cy = cy / 1000;
	if (data->n_mandelbrot == 2 && inside_main_bulbs(cx, cy))
		return (choose_theme(data, MAX_ITER, 0));
	while (zx * zx + zy * zy < pow(RADIUS, 2) && iteration < MAX_ITER)
	{
		power_calculation(&zx, &zy, data->n_mandelbrot);
		zx += cx;
		zy += cy;
		iteration = iteration + 1;
	}
	smooth_value = (iteration + 1 - log(log(sqrt(zx * zx + zy * zy)))
			/ log(2.0)) / MAX_ITER;
	return (choose_theme(data, iteration, smooth_value));
}
