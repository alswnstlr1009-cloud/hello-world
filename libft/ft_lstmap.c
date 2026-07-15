/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmin <jmin@student.42gyeongsan.kr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/02 16:44:26 by jmin              #+#    #+#             */
/*   Updated: 2026/07/12 13:47:16 by jmin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *),
void (*del)(void *))
{
	t_list	*new_list;
	t_list	**cursur;
	t_list	*new_node;
	void	*cont;

	if (!lst || !f || !del)
		return (NULL);
	cursur = &new_list;
	new_list = NULL;
	while (lst)
	{
		cont = f(lst->content);
		new_node = ft_lstnew(cont);
		if (!new_node)
		{
			del(cont);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		*cursur = new_node;
		cursur = &((*cursur)->next);
		lst = lst->next;
	}
	return (new_list);
}
