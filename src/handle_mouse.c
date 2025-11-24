/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_mouse.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	handle_click(int x, int y, t_data *data)
{
	double	clicked_x;
	double	clicked_y;

	clicked_x = (x - WIN_WIDTH / 2) * data->scale + data->offset_x;
	clicked_y = (y - WIN_HEIGHT / 2) * data->scale + data->offset_y;
	data->scale /= 2;
	data->offset_x = clicked_x;
	data->offset_y = clicked_y;
}

void	handle_zoom_in(int x, int y, t_data *data)
{
	double	mouse_fractal_x;
	double	mouse_fractal_y;

	mouse_fractal_x = (x - WIN_WIDTH / 2) * data->scale + data->offset_x;
	mouse_fractal_y = (y - WIN_HEIGHT / 2) * data->scale + data->offset_y;
	data->scale /= 2;
	data->offset_x = mouse_fractal_x - (x - WIN_WIDTH / 2) * data->scale;
	data->offset_y = mouse_fractal_y - (y - WIN_HEIGHT / 2) * data->scale;
}

void	handle_zoom_out(int x, int y, t_data *data)
{
	double	mouse_fractal_x;
	double	mouse_fractal_y;

	mouse_fractal_x = (x - WIN_WIDTH / 2) * data->scale + data->offset_x;
	mouse_fractal_y = (y - WIN_HEIGHT / 2) * data->scale + data->offset_y;
	data->scale *= 2;
	data->offset_x = mouse_fractal_x - (x - WIN_WIDTH / 2) * data->scale;
	data->offset_y = mouse_fractal_y - (y - WIN_HEIGHT / 2) * data->scale;
}
