/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithmes2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	burning_ship(t_data *data, float cx, float cy)
{
	int		iteration;
	float	xtmp;
	float	zx;
	float	zy;
	double	smooth_value;

	iteration = 0;
	xtmp = 0;
	zx = 0;
	zy = 0;
	cx = cx / 1000;
	cy = cy / 1000;
	while (zx * zx + zy * zy < pow(RADIUS, 2) && iteration < MAX_ITER)
	{
		xtmp = zx * zx - zy * zy + cx;
		zy = fabsf(2 * zx * zy) + cy;
		zx = xtmp;
		iteration = iteration + 1;
	}
	smooth_value = (iteration + 1 - log(log(sqrt(zx * zx + zy * zy)))
			/ log(2.0)) / MAX_ITER;
	return (choose_theme(data, iteration, smooth_value));
}

int	tricorn(t_data *data, float cx, float cy)
{
	int		iteration;
	float	xtmp;
	float	zx;
	float	zy;
	double	smooth_value;

	iteration = 0;
	xtmp = 0;
	zx = 0;
	zy = 0;
	cx = cx / 1000;
	cy = cy / 1000;
	while (zx * zx + zy * zy < pow(RADIUS, 2) && iteration < MAX_ITER)
	{
		xtmp = zx * zx - zy * zy + cx;
		zy = -2 * zx * zy + cy;
		zx = xtmp;
		iteration = iteration + 1;
	}
	smooth_value = (iteration + 1 - log(log(sqrt(zx * zx + zy * zy)))
			/ log(2.0)) / MAX_ITER;
	return (choose_theme(data, iteration, smooth_value));
}

int	celtic(t_data *data, float cx, float cy)
{
	int		iteration;
	float	xtmp;
	float	zx;
	float	zy;
	double	smooth_value;

	iteration = 0;
	xtmp = 0;
	zx = 0;
	zy = 0;
	cx = cx / 1000;
	cy = cy / 1000;
	while (zx * zx + zy * zy < pow(RADIUS, 2) && iteration < MAX_ITER)
	{
		xtmp = fabsf(zx * zx - zy * zy) + cx;
		zy = 2 * zx * zy + cy;
		zx = xtmp;
		iteration = iteration + 1;
	}
	smooth_value = (iteration + 1 - log(log(sqrt(zx * zx + zy * zy)))
			/ log(2.0)) / MAX_ITER;
	return (choose_theme(data, iteration, smooth_value));
}
