/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   themes_2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	stage0(int phase);
int	stage1(int phase);
int	stage2(int phase);
int	stage3(int phase);
int	stage4(int phase);

int	stage5(int phase)
{
	int	red;
	int	green;
	int	blue;

	red = max_color(200 + phase / 5);
	green = max_color(140 + phase / 4);
	blue = max_color(200 - phase / 3);
	return ((red << 16) | (green << 8) | blue);
}

int	color_unicorn(int iteration, float smooth_value)
{
	int			cycle;
	int			stage;
	int			phase;

	if (iteration == MAX_ITER)
		return (0XFFF3AD);
	cycle = (int)(smooth_value * 1536.0f);
	stage = (cycle / 256) % 6;
	phase = cycle % 256;
	if (stage == 0)
		return (stage0(phase));
	else if (stage == 1)
		return (stage1(phase));
	else if (stage == 2)
		return (stage2(phase));
	else if (stage == 3)
		return (stage3(phase));
	else if (stage == 4)
		return (stage4(phase));
	else
		return (stage5(phase));
}
