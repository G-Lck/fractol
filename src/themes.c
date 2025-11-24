/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   themes.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	color_classic(t_data *data, int iteration, float smooth_value)
{
	int	red;
	int	green;
	int	blue;

	if (iteration == MAX_ITER)
		return (0x000000);
	if (smooth_value > 0.5f)
	{
		red = max_color((int)(smooth_value * 255) + data->color_red * 255);
		green = max_color((int)(smooth_value * 255) + data->color_green * 255);
		blue = max_color((int)(smooth_value * 255) + data->color_blue * 255);
	}
	else
	{
		red = max_color((int)(smooth_value * data->color_red * 255));
		green = max_color((int)(smooth_value * data->color_green * 255));
		blue = max_color((int)(smooth_value * data->color_blue * 255));
	}
	return ((red << 16) | (green << 8) | blue);
}

int	color_blend(t_data *data, int iteration, float smooth_value)
{
	float	t;
	int		red;
	int		green;
	int		blue;

	if (iteration == MAX_ITER)
		return (0x000000);
	t = 1.0f - (smooth_value);
	red = max_color((int)(data->color_red * 255 * t));
	green = max_color((int)(data->color_green * 255 * t));
	blue = max_color((int)(data->color_blue * 255 * t));
	return ((red << 16) | (green << 8) | blue);
}

int	color_test(int iteration, float smooth_value)
{
	float	glow;
	float	ember;
	int		red;
	int		green;
	int		blue;

	if (iteration == MAX_ITER)
		return (0x000000);
	glow = powf(smooth_value, 0.45f);
	ember = powf(smooth_value, 0.85f);
	red = max_color((int)(70.0f + 185.0f * glow));
	green = max_color((int)(20.0f + 235.0f * ember));
	if (smooth_value < 0.25f)
		green = max_color((int)(green * (smooth_value * 4.0f)));
	blue = max_color((int)(15.0f * (1.0f - smooth_value)));
	return ((red << 16) | (green << 8) | blue);
}
