/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmin <jmin@student.42gyeongsan.kr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 20:45:29 by jmin              #+#    #+#             */
/*   Updated: 2026/07/12 13:47:32 by jmin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*str;
	const unsigned char	*ptr;

	if (!dest && !src)
		return (NULL);
	i = 0;
	str = (unsigned char *)dest;
	ptr = (const unsigned char *)src;
	while (i < n)
	{
		str[i] = ptr[i];
		i++;
	}
	return (dest);
}
