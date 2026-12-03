/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:34:31 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:43:21 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	size;

	size = 0;
	while (lst)
	{
		lst = lst->next;
		size++;
	}
	return (size);
}

// int main(void)
// {
//     t_list *first;
//     t_list *second;

//     first = ft_lstnew("one");
//     second = ft_lstnew("two");
//     first->next = second;
//     printf("list size: %u\n", ft_lstsize(first));
//     free(second);
//     free(first);
//     return (0);
// }
