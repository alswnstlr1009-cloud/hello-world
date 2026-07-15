/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   event.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmin <jmin@student.42gyeongsan.kr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 19:52:17 by jmin              #+#    #+#             */
/*   Updated: 2026/07/14 12:03:14 by jmin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	key_handler(int keycode, t_vars *vars)
{
	if (keycode == K_ESC)
		close_window(vars);
	vars->shift_x -= (vars->zoom * 50.0) * (keycode == K_ARROW_L);
	vars->shift_x += (vars->zoom * 50.0) * (keycode == K_ARROW_R);
	vars->shift_y -= (vars->zoom * 50.0) * (keycode == K_ARROW_U);
	vars->shift_y += (vars->zoom * 50.0) * (keycode == K_ARROW_D);
	vars->max_iter += 50 * (keycode == K_W);
	vars->max_iter -= 50 * (keycode == K_Q);
	vars->should_render = 1;
	return (0);
}

int	mouse_handler(int keycode, int x, int y, t_vars *vars)
{
	double			old_scale;
	double			new_scale;

	old_scale = vars->zoom;
	if (keycode == M_SCR_U)
		vars->zoom *= 0.9;
	else if (keycode == M_SCR_D)
		vars->zoom *= 1.1;
	else if (keycode == M_CLK_L)
	{
		vars->shift_x -= ((400 - x) * vars->zoom);
		vars->shift_y -= ((400 - y) * vars->zoom);
	}
	new_scale = vars->zoom;
	vars->shift_x -= (x * (new_scale - old_scale));
	vars->shift_y -= (y * (new_scale - old_scale));
	vars->should_render = 1;
	return (0);
}

int	loop_handler(t_vars *vars)
{
	if (vars->should_render == 0)
		return (0);
	render(vars);
	mlx_put_image_to_window(vars->mlx, vars->win, vars->img.img, 0, 0);
	vars->should_render = 0;
	return (0);
}
