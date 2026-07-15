/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmin <jmin@student.42gyeongsan.kr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 19:56:41 by jmin              #+#    #+#             */
/*   Updated: 2026/07/12 15:01:07 by jmin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	close_window(t_vars *vars)
{
	mlx_destroy_image(vars->mlx, vars->img.img);
	mlx_destroy_window(vars->mlx, vars->win);
	mlx_destroy_display(vars->mlx);
	exit(0);
}

void	arg_err(void)
{
	write(2, "==Please pass correct arguments==\n", 34);
	write(2, "./fractol julia [1] [2] which is float or double\n", 49);
	write(2, "./fractol mandelbrot\n", 21);
	exit(1);
}

void	valid_arg(char *argv)
{
	size_t	i;
	int		dot_check;

	dot_check = 0;
	i = 0;
	if ((argv[i] == '-' || argv[i] == '+')
		&& (argv[i + 1] == '.' || (argv[i + 1] >= '0' && argv[i + 1] <= '9')))
		i++;
	while (argv[i])
	{
		if (argv[i] == '.')
		{
			if (dot_check)
				arg_err();
			dot_check = 1;
		}
		else if ((argv[i] < '0' || argv[i] > '9'))
			arg_err();
		i++;
	}
	if ((argv[i - 1] == '.') && ((i == 1)
			|| ((i == 2) && (argv[0] == '-' || argv[0] == '+'))))
		arg_err();
}
