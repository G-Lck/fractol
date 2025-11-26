/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	main(int argc, char **argv)
{
	t_data	data;

	if (validate_args(argc, argv) != EXIT_SUCCESS)
		return (EXIT_FAILURE);
	memset_t_data(&data);
	if (init_mlx(&data) != EXIT_SUCCESS)
	{
		return (EXIT_FAILURE);
	}
	data.fractal = argv[1];
	if (parse_julia_params(argc, argv, &data) != EXIT_SUCCESS
		|| parse_mandelbrot_params(argc, argv, &data) != EXIT_SUCCESS)
	{
		close_mlx(&data);
		return (EXIT_FAILURE);
	}
	init_data(&data);
	setup_hooks(&data);
	mlx_loop(data.mlx);
	return (EXIT_SUCCESS);
}
