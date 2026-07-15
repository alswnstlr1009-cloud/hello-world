/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmin <jmin@student.42gyeongsan.kr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 16:04:48 by jmin              #+#    #+#             */
/*   Updated: 2026/07/14 20:40:44 by jmin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fractol.h>

void	vars_init(t_vars *vars)
{
	int	a;

	vars->zoom = 1.0;
	vars->shift_x = 0.0;
	vars->shift_y = 0.0;
	vars->param.x = 0.0;
	vars->param.y = 0.0;
	vars->julia = 0;
	a = 0x11223344;
	if (((unsigned char *)&a)[0] == 0x11)
		vars->local_endian = 1;
	else
		vars->local_endian = 0;
	vars->should_render = 0;
	vars->max_iter = 100;
}

void	mal_err_chk(t_vars *vars)
{
	vars->mlx = mlx_init();
	if (!vars->mlx)
	{
		perror("main_work/mlx_init err");
		exit(1);
	}
	vars->win = mlx_new_window(vars->mlx, 800, 800, "fractol");
	if (!vars->win)
	{
		mlx_destroy_display(vars->mlx);
		perror("main_work/mlx_new_window err");
		exit(1);
	}
	vars->img.img = mlx_new_image(vars->mlx, 800, 800);
	if (!vars->img.img)
	{
		mlx_destroy_window(vars->mlx, vars->win);
		mlx_destroy_display(vars->mlx);
		perror("main_work/mlx_new_image err");
		exit(1);
	}
}

void	main_work(t_vars *vars)
{
	mal_err_chk(vars);
	vars->img.addr = mlx_get_data_addr(vars->img.img, &vars->img.bits_per_pixel,
			&vars->img.line_length, &vars->img.endian);
	if (!vars->img.addr)
	{
		mlx_destroy_image(vars->mlx, vars->img.img);
		mlx_destroy_window(vars->mlx, vars->win);
		mlx_destroy_display(vars->mlx);
		perror("main_work/mlx_get_data_addr err");
		exit(1);
	}
	render(vars);
	mlx_put_image_to_window(vars->mlx, vars->win, vars->img.img, 0, 0);
	mlx_hook(vars->win, 17, 0, close_window, vars);
	mlx_hook(vars->win, 2, 1L << 0, key_handler, vars);
	mlx_mouse_hook(vars->win, mouse_handler, vars);
	mlx_loop_hook(vars->mlx, loop_handler, vars);
	mlx_loop(vars->mlx);
}

int	main(int argc, char **argv)
{
	t_vars	vars;

	if ((argc == 4) && (ft_strncmp(argv[1], "julia", 5) == 0))
	{
		valid_arg(argv[2]);
		valid_arg(argv[3]);
		vars_init(&vars);
		vars.param.x = ft_atob(argv[2]);
		vars.param.y = ft_atob(argv[3]);
		vars.julia = 1;
		main_work(&vars);
	}
	else if ((argc == 2) && (ft_strncmp(argv[1], "mandelbrot", 10) == 0))
	{
		vars_init(&vars);
		main_work(&vars);
	}
	else
		arg_err();
	return (0);
}
