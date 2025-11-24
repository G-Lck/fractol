/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   choose_theme.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	choose_theme(t_data *data, int iteration, float smooth_value)
{
	if (!ft_strcmp(data->theme, "test"))
		return (color_test(iteration, smooth_value));
	if (!ft_strcmp(data->theme, "classic"))
		return (color_classic(data, iteration, smooth_value));
	if (!ft_strcmp(data->theme, "blend"))
		return (color_blend(data, iteration, smooth_value));
	if (!ft_strcmp(data->theme, "unicorn"))
		return (color_unicorn(iteration, smooth_value));
	return (0x000000);
}
