/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:34:12 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:43:26 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*temp;
	void	*content;

	new = NULL;
	if (!(lst && f && del))
		return (NULL);
	while (lst)
	{
		content = f(lst->content);
		temp = ft_lstnew(content);
		if (!temp)
		{
			del(content);
			ft_lstclear(&new, del);
			return (NULL);
		}
		ft_lstadd_back(&new, temp);
		lst = lst->next;
	}
	return (new);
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

// void	*upper_str(void *content)
// {
// 	char	*str;
// 	int		i;

// 	str = ft_strdup((char *)content);
// 	if (!str)
// 		return (NULL);
// 	i = 0;
// 	while (str[i])
// 	{
// 		str[i] = ft_toupper(str[i]);
// 		i++;
// 	}
// 	return ((void *)str);
// }

// int main(void)
// {
//     t_list *list;
//     t_list *map;

//     list = ft_lstnew(ft_strdup("first"));
//     ft_lstadd_back(&list, ft_lstnew(ft_strdup("Second")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Third")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Fourth")));
// 	ft_lstadd_back(&list, ft_lstnew(ft_strdup("Fifth")));

// 	print_list(list);
// 	map = ft_lstmap(list, upper_str, free);
//     // print_list(list);
//     print_list(map);

// 	map = ft_lstmap(NULL, upper_str, free);
// 	map = ft_lstmap(list, NULL, free);
// 	map = ft_lstmap(list, upper_str, NULL);
//     ft_lstclear(&list, free);
// 	ft_lstclear(&map, free);
// }
