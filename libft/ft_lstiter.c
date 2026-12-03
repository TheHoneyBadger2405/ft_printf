/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:34:08 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:43:31 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

// static void print_list(t_list *lst)
// {
// 	printf("%s",(char *)(lst->content));
// 	lst = lst->next;
// 	while (lst)
// 	{
// 		printf("->%s",(char *)(lst->content));
// 		lst = lst->next;
// 	}
// 	printf("\n");
// }

// void	lower_str(void *content)
// {
// 	char	*str;
// 	int		i;

// 	str = (char *)content;
// 	i = 0;
// 	while (str[i])
// 	{
// 		str[i] = ft_toupper(str[i]);
// 		i++;
// 	}
// }

// int main(void)
// {
//     t_list *list;

//     list = ft_lstnew(ft_strdup("first"));
//     ft_lstadd_back(&list, ft_lstnew(ft_strdup("Second")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Third")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Fourth")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Fifth")));

// 	print_list(list);
// 	ft_lstiter(list, lower_str);
// 	print_list(list);

// 	ft_lstiter(NULL, lower_str);
// 	ft_lstiter(list, NULL);
//     ft_lstclear(&list, free);
// }
