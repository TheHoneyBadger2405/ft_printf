/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:34:14 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:43:23 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new;

	new = malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->content = content;
	new->next = NULL;
	return (new);
}

// int main(void)
// {
//     t_list *node;

//     node = ft_lstnew(NULL);
//     if (!node)
//         return (1);
//     printf("content: %s\nnext is NULL: %d\n", (char *)
//     node->content, node->next == NULL);
//     free(node);
//     return (0);
// }
