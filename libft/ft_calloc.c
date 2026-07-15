/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmin <jmin@student.42gyeongsan.kr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 15:47:46 by jmin              #+#    #+#             */
/*   Updated: 2026/07/12 13:46:31 by jmin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*ptr;
	size_t			whole;
	size_t			i;

	if (nmemb == 0 || size == 0)
	{
		nmemb = 1;
		size = 1;
	}
	if (nmemb > (size_t) - 1 / size)
		return (NULL);
	whole = nmemb * size;
	ptr = (unsigned char *)malloc(whole);
	if (!ptr)
		return (NULL);
	i = 0;
	while (i < whole)
	{
		ptr[i] = 0;
		i++;
	}
	return (ptr);
}
