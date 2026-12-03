/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 15:39:42 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:33:52 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*str;
	size_t				i;

	str = (const unsigned char *) s;
	i = 0;
	while (i < n)
	{
		if (str[i] == (unsigned char) c)
			return ((void *)(str + i));
		i++;
	}
	return (NULL);
}

// int	main(void)
// {
// 	char	string[10] = "-----D----";
// 	char	chr = 'D';
// 	size_t	size = 10;

// 	if (ft_memchr(string, chr, size) == memchr(string, chr, size))
// 		printf("Works as intended\n");
// 	else
// 		printf("Does not work\n");
// }
