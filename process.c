/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmin <jmin@student.42gyeongsan.kr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/02 14:15:10 by jmin              #+#    #+#             */
/*   Updated: 2026/07/15 12:04:21 by jmin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	get_color(int iter, int max_iter)
{
	double	t;
	int		r;
	int		g;
	int		b;

	if (iter == max_iter)
		return (0x000000);
	t = (double)iter / max_iter;
	r = (int)(9 * (1 - t) * t * t * t * 255);
	g = (int)(15 * (1 - t) * (1 - t) * t * t * 255);
	b = (int)(8.5 * (1 - t) * (1 - t) * (1 - t) * t * 255);
	return ((r << 16) | (g << 8) | b);
}

int	calc(t_vars *vars, t_complex c, t_complex z, t_complex pixel)
{
	int		iteration;
	double	temp;

	c.x = ((pixel.x * vars->zoom) + vars->shift_x) * 0.005 - 2.0;
	c.y = 2.0 - ((pixel.y * vars->zoom) + vars->shift_y) * 0.005;
	z.x = c.x;
	z.y = c.y;
	if (vars->julia > 0)
	{
		c.x = vars->param.x;
		c.y = vars->param.y;
	}
	iteration = 0;
	while ((iteration < vars->max_iter)
		&& ((z.x * z.x) + (z.y * z.y) < 4))
	{
		temp = (z.x * z.x) - (z.y * z.y) + c.x;
		z.y = (2.0 * z.x * z.y) + c.y;
		z.x = temp;
		iteration++;
	}
	return (iteration);
}

void	render(t_vars *vars)
{
	t_complex	z;
	t_complex	c;
	t_complex	pixel;
	int			i;
	double		q;

	pixel.y = 0;
	while (pixel.y < 800)
	{
		pixel.x = 0;
		while (pixel.x < 800)
		{
			c.x = ((pixel.x * vars->zoom) + vars->shift_x) * 0.005 - 2.0;
			c.y = 2.0 - ((pixel.y * vars->zoom) + vars->shift_y) * 0.005;
			// c.x = pixel.x;
			// c.y = pixel.y;
			q = ((c.x - 0.25) * (c.x - 0.25)) + (c.y * c.y);
			if ((q * (q + c.x - 0.25)) < (0.25 * c.y * c.y))
				i = vars->max_iter;
			else
				i = calc(vars, c, z, pixel);
			my_mlx_pixel_put(vars, pixel.x, pixel.y,
				get_color(i, vars->max_iter));
			pixel.x++;
		}
		pixel.y++;
	}
}
