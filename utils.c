/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmin <jmin@student.42gyeongsan.kr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/02 14:13:33 by jmin              #+#    #+#             */
/*   Updated: 2026/07/09 19:57:55 by jmin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static	int	skip_space(const char *nptr, int i)
{
	while (nptr[i] == '\f' || nptr[i] == '\n' || nptr[i] == '\r'
		|| nptr[i] == '\t' || nptr[i] == '\v' || nptr[i] == ' ')
		i++;
	return (i);
}

static	double	after_point(const char *nptr)
{
	int		i;
	int		len;
	double	ret;

	len = ft_strlen(nptr);
	i = 1;
	ret = 0.0;
	while (nptr[len - i] != '.' && nptr[len - i] >= '0' && nptr[len - i] <= '9')
	{
		ret = 0.1 * (ret + (nptr[len - i] - '0'));
		i++;
	}
	return (ret);
}

double	ft_atob(const char *nptr)
{
	int		i;
	int		count;
	double	ret;

	count = 1;
	i = 0;
	i = skip_space(nptr, i);
	if (nptr[i] == '+')
		i++;
	else if (nptr[i] == '-')
	{
		count = -1;
		i++;
	}
	ret = 0;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		ret = ret * 10 + (nptr[i] - '0');
		i++;
	}
	if (ft_strchr(nptr, '.') != NULL)
		ret += after_point(nptr);
	return ((double)(ret * count));
}
