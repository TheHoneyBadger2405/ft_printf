/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:34:05 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:42:41 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

// int main(void)
// {
//     t_list *list;

//     list = ft_lstnew(ft_strdup("List"));
//     ft_lstdelone(list, free);
//     ft_lstdelone(list, NULL);
//     ft_lstdelone(NULL, free);
// }
