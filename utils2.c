/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmin <jmin@student.42gyeongsan.kr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/03 21:06:39 by jmin              #+#    #+#             */
/*   Updated: 2026/07/09 21:34:26 by jmin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	get_value_for_pixel(t_vars *vars, int color, int *opp, int *dec)
{
	int	app_color;

	*opp = vars->img.bits_per_pixel / 8;
	app_color = mlx_get_color_value(vars->mlx, color);
	*dec = *opp;
	return (app_color);
}

void	my_mlx_pixel_put(t_vars *vars, int x, int y, int color)
{
	char	*dst;
	int		app_color;
	int		opp;
	int		dec;

	app_color = get_value_for_pixel(vars, color, &opp, &dec);
	while (dec--)
	{
		dst = vars->img.addr + y * vars->img.line_length + x * opp + dec;
		if (vars->img.endian == vars->local_endian)
		{
			if (vars->img.endian)
				*dst = ((char *)(&app_color))[4 - opp + dec];
			else
				*dst = ((char *)(&app_color))[dec];
		}
		else
		{
			if (vars->img.endian)
				*dst = ((char *)(&app_color))[opp - 1 - dec];
			else
				*dst = ((char *)(&app_color))[3 - dec];
		}
	}
}
