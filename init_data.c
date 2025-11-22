#include "testmlx.h"

void init_data_julia(t_data *data)
{
	data->scale = 1;
	data->cx = -0.8;
	data->cy = 0.156;
	data->n = 2.0;
	data->offset_x = -WIN_WIDTH / 2;
	data->offset_y = 0;
}

void init_data_mandelbrot(t_data *data)
{
	data->scale = 1;
	data->cx = 0;
	data->cy = 0;
	data->n = 2.0;
	data->offset_x = -WIN_WIDTH / 2;
	data->offset_y = -WIN_HEIGHT / 2;
}
void	init_data(t_data *data)
{
	if (!strcmp(data->fractal, "julia"))
		init_data_julia(data);
	if(!strcmp(data->fractal, "mandelbrot"))
		init_data_mandelbrot(data);
}
