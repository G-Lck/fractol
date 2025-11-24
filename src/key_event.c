/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_event.c        .                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static void	print_debug_info_key(int keycode, t_data *data)
{
	if (keycode)
	{
		ft_printf("Change Fractal: J = Julia, M = Mandelbrot, ");
		ft_printf("B = Burning Ship, T = Tricorn, C = Celtic\n");
		ft_printf("CURRENT CX = %f CY = %f,", data->cx, data->cy);
		ft_printf(" CURRENT N = %f\n", data->n);
		ft_printf("Change cx and cy for Julia: 1, 2, 3, 4\n");
		ft_printf("Change n for Mandelbrot: Q and W\n");
		ft_printf("Change Theme: U = Unicorn, I = Inside_Neon,");
		ft_printf(" O = Outside_Blend, P = Test\n");
		ft_printf("Change colors for I and O: R = 5, 6, G = 7, 8, B = 9, 0\n");
		ft_printf("To move up, down, left, right: Arrow Keys\n");
		ft_printf("To zoom in and out: Mouse Wheel Up and Down\n");
		ft_printf("The zoom is centered on the mouse position\n");
		ft_printf("The zoom is now %f\n", data->scale);
		ft_printf("To return to default settings: R\n");
		ft_printf("To quit: ESC\n");
	}
}

int	key_event(int keycode, t_data *data)
{
	if (keycode == KEY_ESC)
		close_mlx(data);
	if (keycode == KEY_R)
		init_data(data);
	handle_color_keys(keycode, data);
	handle_fractal_keys(keycode, data);
	handle_arrow_keys(keycode, data);
	handle_cx_cy_n_keys(keycode, data);
	handle_theme_keys(keycode, data);
	print_debug_info_key(keycode, data);
	return (0);
}
