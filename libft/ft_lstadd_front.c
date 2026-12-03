/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:34:01 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:33:29 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

// int main(void)
// {
//     t_list *list;
//     t_list *node;

//     list = NULL;
//     list = ft_lstnew(ft_strdup("List"));
//     node = ft_lstnew(ft_strdup("new node"));

//     ft_lstadd_front(&list, node);

//     printf("%s", (char *)list->content);
//     if(list->next)
//         printf("->%s\n", (char *)list->next->content);
//     else
//         printf("->NULL\n");

//     ft_lstclear(&list, free);
//     return (0);
// }
