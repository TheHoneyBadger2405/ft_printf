/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:04:05 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:33:54 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*str1;
	const unsigned char	*str2;
	size_t				i;

	str1 = (const unsigned char *) s1;
	str2 = (const unsigned char *) s2;
	i = 0;
	if (!n)
		return (0);
	while (i < n - 1 && str1[i] == str2[i])
		i++;
	return (str1[i] - str2[i]);
}

// int main(void)
// {
// 	char	s1[20] = "aac";
// 	char	s2[20] = "abc";
// 	size_t	size = 1;
// 	int	dif1 = (int)ft_memcmp(s1, s2, size);
// 	int	dif2 = (int)memcmp(s1, s2, size);
// 	printf("Output ft: \"%d\"\n",dif1);
// 	printf("Output og: \"%d\"\n",dif2);
// }
