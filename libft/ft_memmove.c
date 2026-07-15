/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmin <jmin@student.42gyeongsan.kr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 12:53:59 by jmin              #+#    #+#             */
/*   Updated: 2026/07/12 13:47:34 by jmin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*str;
	const unsigned char	*ptr;

	if (src == NULL && dest == NULL)
		return (NULL);
	str = (unsigned char *)dest;
	ptr = (const unsigned char *)src;
	if ((dest > src) && (dest < src + n))
	{
		while (n--)
			str[n] = ptr[n];
	}
	else
	{
		while (n--)
			*str++ = *ptr++;
	}
	return (dest);
}
