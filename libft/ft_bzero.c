/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 19:08:52 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:29:04 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;

	ptr = (unsigned char *) s;
	while (n > 0)
	{
		ptr[n - 1] = 0;
		n--;
	}
}

// void test(void *ptr)
// {
// 	char *str;
// 	str = (char *)ptr;
// 	int i = 0;
// 	while(i < 10)
// 	{
// 		if (str[i] == 0)
// 			write(1, "0", 1);
// 		write(1, (str + i), 1);
// 		i++;
// 	}
// 	write(1, "\n", 1);
// }

// int	main(void)
// {
// 	char	str1[10] = "aaaaaaaaaa";
// 	char	str2[10] = "aaaaaaaaaa";
// 	size_t	size = 2;
// 	ft_bzero((str1), size);
// 	test(str1);
// 	bzero((str2), size);
// 	test(str2);
// }
