/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:34:10 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:43:29 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

// int main(void)
// {
//     t_list *list;
// 	t_list *last;

//     list = ft_lstnew(ft_strdup("first"));
//     ft_lstadd_back(&list, ft_lstnew(ft_strdup("Second")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Third")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Fourth")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Fifth")));
// 	last = ft_lstlast(list);
// 	printf("Last Node: %s\n", (char *)(last->content));
// 	last = ft_lstlast(NULL);
// }
