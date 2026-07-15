/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmin <jmin@student.42gyeongsan.kr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 19:11:02 by jmin              #+#    #+#             */
/*   Updated: 2026/07/12 13:47:55 by jmin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	mem;
	char	*ret;
	size_t	i;

	mem = 0;
	while (s[mem] != '\0')
		mem++;
	ret = (char *)malloc(mem + 1);
	if (!ret)
		return (NULL);
	i = 0;
	while (i < mem)
	{
		ret[i] = s[i];
		i++;
	}
	ret[i] = '\0';
	return (ret);
}
