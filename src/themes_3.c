/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   themes_3.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	stage0(int phase)
{
	int	red;
	int	green;
	int	blue;

	red = max_color(180 + phase / 2);
	green = max_color(120 + phase / 3);
	blue = max_color(220);
	return ((red << 16) | (green << 8) | blue);
}

int	stage1(int phase)
{
	int	red;
	int	green;
	int	blue;

	red = max_color(220);
	green = max_color(150 + phase / 2);
	blue = max_color(180 + phase / 2);
	return ((red << 16) | (green << 8) | blue);
}

int	stage2(int phase)
{
	int	red;
	int	green;
	int	blue;

	red = max_color(210 - phase / 2);
	green = max_color(200 + phase / 3);
	blue = max_color(160 + phase / 4);
	return ((red << 16) | (green << 8) | blue);
}

int	stage3(int phase)
{
	int	red;
	int	green;
	int	blue;

	red = max_color(170 - phase / 3);
	green = max_color(210);
	blue = max_color(150 + phase / 2);
	return ((red << 16) | (green << 8) | blue);
}

int	stage4(int phase)
{
	int	red;
	int	green;
	int	blue;

	red = max_color(150 + phase / 4);
	green = max_color(180 - phase / 3);
	blue = max_color(220);
	return ((red << 16) | (green << 8) | blue);
}
