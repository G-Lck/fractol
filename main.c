#include "testmlx.h"

//static void print_data(t_data *data);

int close_mlx(t_data *data)
{
	(void)data;
	mlx_destroy_image(data->mlx, data->img);
	mlx_destroy_display(data->mlx);
	mlx_destroy_window(data->mlx, data->win);
	return (exit(EXIT_SUCCESS), 0);
}
int mouse_event(int mousecode, int x, int y, t_data *data)
{
	if (mousecode == CLICK)
	{
		printf("x = %d y = %d\n", x, y);
		data->offset_x += -WIN_WIDTH / 2 + x;
		data->offset_y += -WIN_HEIGHT / 2 + y;
		data->scale /= 2;
	}
	if (mousecode == MOUSE_UP)
	{
		printf("data_scale is: %f\n", data->scale);
		data->scale /= 2;
	}
	if (mousecode == MOUSE_DOWN)
	{
		printf("data_scale is: %f\n", data->scale);
		data->scale *= 2;
	}
	return (0);
}

int key_event(int keycode, t_data *data)
{
	(void)data;
	if(keycode)
		printf("key = %d\n", keycode);
	if (keycode == KEY_ESC)
		close_mlx(data);
	if (keycode == KEY_UP)
		data->offset_y -= 10*data->scale;
	if (keycode == KEY_DOWN)
		data->offset_y += 10*data->scale;
	if (keycode == KEY_LEFT)
		data->offset_x -= 100*data->scale;
	if (keycode == KEY_RIGHT)
		data->offset_x += 100*data->scale;
	if (keycode == KEY_R)
		init_data(data);
	if (keycode == KEY_1)
		data->cx += FRACTAL;
	if (keycode == KEY_2)
		data->cx -= FRACTAL;
	if (keycode == KEY_3)
		data->cy += FRACTAL;
	if (keycode == KEY_4)
		data->cy -= FRACTAL;
	if (keycode == KEY_N)
		data->n += FRACTAL;
	if (keycode == KEY_M)
		data->fractal = "mandelbrot";
	if (keycode == KEY_D)
		data->fractal = "debug";

	printf("CURRENT CX = %f CY = %f, N = %f\n", data->cx, data->cy, data->n);
	printf("offset_x = %d offset_y = %d\n", data->offset_x, data->offset_y);
	return (0);
}

void my_mlx_put_pixel(t_data *data, int x, int y, int color)
{
	char	*dst;
	(void)color;
	dst = data->addr + (y * data->line_length + x * (data->bits_per_pixel / 8));
	*(unsigned int*)dst = color;
}
int background(t_data* data)
{
	int x = 0;
	int y = 0;
	int color = 0xFF00F0;
	while (x < WIN_WIDTH)
	{
		y = 0;
		while (y < WIN_HEIGHT)
		{
			my_mlx_put_pixel(data, x + data->offset_x, y + data->offset_y, color);
			y++;
		}
		x++;
	}
	return 0;
}

int render(t_data *data)
{
	//background(data); 
	int x = 0;
	int y = 0;
	while (x < WIN_WIDTH)
	{
		y = 0;
		while (y < WIN_HEIGHT)
		{
			if(!strcmp(data->fractal, "debug"))
				my_mlx_put_pixel(data, x , y, debug( (double)(data->scale * x + data->offset_x), (double)(data->scale * y + data->offset_y)));
			if(!strcmp(data->fractal, "julia"))
				my_mlx_put_pixel(data, x , y, julia(data, (double)(data->scale * (x + data->offset_x )), (double)(data->scale * (y + data->offset_y ))));
			if(!strcmp(data->fractal, "mandelbrot"))
				my_mlx_put_pixel(data, x , y, mandelbrot(data, (double)(data->scale * x + data->offset_x), (double)(data->scale * (y + data->offset_y))));
			y++;
		}
		x++;
	}
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
	return 0;
}



int main()
{
	t_data data;

	memset(&data, 0, sizeof(t_data));
	data.mlx = mlx_init();
	if (!data.mlx)
		return(dprintf(2, "MLX INIT FAIL\n"),EXIT_FAILURE);
	data.win = mlx_new_window(data.mlx, WIN_WIDTH, WIN_HEIGHT, "Welcome to a Magic World");
	if (!data.win)
		return(dprintf(2, "NEW WIN FAIL\n"),EXIT_FAILURE);
	data.img = mlx_new_image(data.mlx, WIN_WIDTH, WIN_HEIGHT);
	if (!data.img)
		return(dprintf(2, "NEW IMG FAIL\n"),EXIT_FAILURE);
	data.addr = mlx_get_data_addr(data.img, &data.bits_per_pixel, &data.line_length, &data.endian);
	if (!data.addr)
		return(dprintf(2, "GET ADDR FAIL\n"),EXIT_FAILURE);
	data.fractal = "julia";
	init_data(&data);
	printf("bpx = %d, ll = %d, end = %d\n", data.bits_per_pixel, data.line_length, data.endian);
	mlx_hook(data.win, 17, 0, close_mlx, &data);
	mlx_key_hook(data.win, key_event, &data);
	mlx_mouse_hook(data.win, mouse_event, &data);
	mlx_loop_hook(data.mlx, render, &data);
	mlx_loop(data.mlx);
	return (EXIT_FAILURE);
}

// static void print_data(t_data *data)
// {
// 	printf("bits_per_pixel = %d\n",data->bits_per_pixel);
// 	printf("line_length = %d\n", data->line_length);
// 	printf("endian = %d\n", data->endian);

// }