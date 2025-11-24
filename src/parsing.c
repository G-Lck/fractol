/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: glucken <glucken@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 00:00:00 by user              #+#    #+#             */
/*   Updated: 2025/11/24 00:00:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static void	print_usage(char *prog_name)
{
	ft_printf("Usage:\n");
	ft_printf("  %s mandelbrot [n]\n", prog_name);
	ft_printf("  %s julia [cx] [cy]\n", prog_name);
	ft_printf("  %s burning_ship\n", prog_name);
	ft_printf("  %s tricorn\n", prog_name);
	ft_printf("  %s celtic\n", prog_name);
	ft_printf("\nExamples:\n");
	ft_printf("  %s mandelbrot 3\n", prog_name);
	ft_printf("  %s julia -0.8 0.156\n", prog_name);
	ft_printf("  %s julia -0.7 0.27015\n", prog_name);
}

static int	is_valid_fractal(char *fractal)
{
	if (!ft_strcmp(fractal, "julia")
		|| !ft_strcmp(fractal, "mandelbrot")
		|| !ft_strcmp(fractal, "burning_ship")
		|| !ft_strcmp(fractal, "tricorn")
		|| !ft_strcmp(fractal, "celtic"))
		return (1);
	return (0);
}

int	validate_args(int argc, char **argv)
{
	if (argc < 2 || argc > 4)
	{
		print_usage(argv[0]);
		return (EXIT_FAILURE);
	}
	if (!is_valid_fractal(argv[1]))
	{
		ft_printf("Error: Unknown fractal '%s'.\n", argv[1]);
		print_usage(argv[0]);
		return (EXIT_FAILURE);
	}
	if (!ft_strcmp(argv[1], "julia") && argc == 4)
	{
		ft_printf("Julia set with custom parameters: cx=%s, cy=%s\n",
			argv[2], argv[3]);
	}
	else if (!ft_strcmp(argv[1], "julia"))
		ft_printf("Julia set with default parameters\n");
	if (!ft_strcmp(argv[1], "mandelbrot") && argc == 3)
		ft_printf("Mandelbrot set with power n=%s\n", argv[2]);
	else if (!ft_strcmp(argv[1], "mandelbrot"))
		ft_printf("Mandelbrot set with default power n=2\n");
	return (EXIT_SUCCESS);
}

int	parse_julia_params(int argc, char **argv, t_data *data)
{
	if (!ft_strcmp(argv[1], "julia") && argc == 4)
	{
		if (!is_valid_float(argv[2]))
		{
			ft_printf("Error: '%s' is not a valid float\n", argv[2]);
			return (EXIT_FAILURE);
		}
		if (!is_valid_float(argv[3]))
		{
			ft_printf("Error: '%s' is not a valid float\n", argv[3]);
			return (EXIT_FAILURE);
		}
		data->cx = (float)ft_atof(argv[2]);
		data->cy = (float)ft_atof(argv[3]);
		ft_printf("Using custom Julia parameters: cx=%f, cy=%f\n",
			(double)data->cx, (double)data->cy);
	}
	return (EXIT_SUCCESS);
}

int	parse_mandelbrot_params(int argc, char **argv, t_data *data)
{
	int	n;

	if (!ft_strcmp(argv[1], "mandelbrot") && argc == 3)
	{
		n = ft_atoi(argv[2]);
		if (n < 2 || n > 9 || !ft_isdigit(argv[2][0]))
		{
			ft_printf("Error: Power must be between 2 and 9, got: %d\n", n);
			return (EXIT_FAILURE);
		}
		data->n_mandelbrot = n;
		ft_printf("Using Multibrot with power n=%d\n", data->n_mandelbrot);
	}
	return (EXIT_SUCCESS);
}
