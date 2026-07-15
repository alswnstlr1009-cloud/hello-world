/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmin <jmin@student.42gyeongsan.kr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/02 14:19:17 by jmin              #+#    #+#             */
/*   Updated: 2026/07/14 20:36:12 by jmin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include <libft.h>
# include <mlx.h>
# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <stdio.h>

# define K_ESC		65307
# define K_ARROW_U	65362
# define K_ARROW_D	65364
# define K_ARROW_L	65361
# define K_ARROW_R	65363
# define M_CLK_L	1
# define M_SCR_U	4
# define M_SCR_D	5
# define K_Q		113
# define K_W		119

typedef struct s_data {
	void	*img;
	char	*addr;
	int		bits_per_pixel;
	int		line_length;
	int		endian;
}	t_data;

typedef struct s_complex {
	double	x;
	double	y;
}	t_complex;

typedef struct s_vars {
	void		*mlx;
	void		*win;
	t_data		img;
	double		zoom;
	double		shift_x;
	double		shift_y;
	t_complex	param;
	int			julia;
	int			local_endian;
	int			should_render;
	int			max_iter;
}	t_vars;

void	vars_init(t_vars *vars);
int		get_color(int iter, int max_iter);
int		calc(t_vars *vars, t_complex c, t_complex z, t_complex pixel);
void	render(t_vars *vars);
int		key_handler(int keycode, t_vars *vars);
int		mouse_handler(int keycode, int x, int y, t_vars *vars);
double	ft_atob(const char *nptr);
void	my_mlx_pixel_put(t_vars *vars, int x, int y, int color);
int		close_window(t_vars *vars);
void	main_work(t_vars *vars);
void	arg_err(void);
void	valid_arg(char *argv);
int		loop_handler(t_vars *vars);
void	mal_err_chk(t_vars *vars);

#endif