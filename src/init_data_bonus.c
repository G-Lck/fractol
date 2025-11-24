/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_data_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	init_data_burning_ship(t_data *data)
{
	data->scale = 0.25;
	data->cx = 0;
	data->cy = 0;
	data->n = 2.0;
	data->offset_x = -1750;
	data->offset_y = 0;
}

void	init_data_tricorn(t_data *data)
{
	data->scale = 3;
	data->cx = 0;
	data->cy = 0;
	data->n = 2.0;
	data->offset_x = 0;
	data->offset_y = 0;
}

void	init_data_celtic(t_data *data)
{
	data->scale = 3.5;
	data->cx = 0;
	data->cy = 0;
	data->n = 2.0;
	data->offset_x = -400;
	data->offset_y = 0;
}
