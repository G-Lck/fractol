#include "testmlx.h"

int	julia(t_data *data, float x, float y)
{

    int iteration = 0;
    int max_iteration = 1000;
	float xtmp = 0;
	float R = 2;
	double cx = data->cx;
	double cy = data->cy;
	(void)data;
	double zx = x / 1000;
	double zy = y / 1000;
    while (zx * zx + zy * zy < pow(R, 2)  &&  iteration < max_iteration) 
    {
        xtmp = zx * zx - zy * zy;
	    zy = 2 * zx * zy + cy;
	    zx = xtmp + cx;
    
        iteration = iteration + 1;
    }
  
    if (iteration == max_iteration)
	{
        return 0x000000;
	}
    else
	{
        return ((int)(1000 - iteration * 1000));
	}
}

int mandelbrot(t_data *data, float x, float y)
{
	int iteration = 0;
    int max_iteration = 1000;
	float xtmp = 0;
	float R = 2;
	float cx = x/1000;
	float cy = y/1000;
	(void)data;
	float zx = 0;
	float zy = 0;
	float p;
	p = sqrt((cx - 0.25) * (cx - 0.25) + cy * cy);
	if (cx <= p - 2 * p * p + 0.25)
		return 0x000000 ;
	if ((cx + 1) * (cx + 1) + cy * cy - 0.125 < 0)
		return 0x000000 ;
    while (zx * zx + zy * zy < pow(R, 2)  &&  iteration < max_iteration) 
    {
        xtmp = zx * zx - zy * zy + cx;
	    zy = 2 * zx * zy + cy;
	    zx = xtmp;
        iteration = iteration + 1;
    }
    if (iteration == max_iteration)
	{
        return 0x000000;
	}
    else
	{
        return ((int)(1000 - iteration * 1000));
	}
}

int debug(float x, float y)
{
	if (x < 0 && y < 0)
		return (0x0000bb);
	if (x < 0 && y > 0)
		return (0x00bb00);
	if (x > 0 && y < 0)
		return (0xbb0000);
	if (x > 0 && y > 0)
		return (0x000bb0);
	return (0x000000);
}