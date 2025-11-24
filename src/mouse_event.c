/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mouse_event.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	mouse_event(int mousecode, int x, int y, t_data *data)
{
	if (mousecode == CLICK)
		handle_click(x, y, data);
	if (mousecode == MOUSE_UP)
		handle_zoom_in(x, y, data);
	if (mousecode == MOUSE_DOWN)
		handle_zoom_out(x, y, data);
	return (0);
}
