/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:32:38 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:42:32 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		temp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = temp;
	}
	*lst = NULL;
}

// int main(void)
// {
//     t_list *list;
//     t_list *node;

//     list = ft_lstnew(ft_strdup("List"));
//     node = ft_lstnew(ft_strdup("new node"));
//     ft_lstadd_front(&list, node);

//     ft_lstclear(&list, free);
// 	if (!list)
//     	printf("list was correctly cleared!\n");
// 	else
// 		printf("list was not cleared!\n");
// 	ft_lstclear(NULL, free);
// 	ft_lstclear(&list, NULL);
//     return (0);
// }
