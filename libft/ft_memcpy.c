/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 19:40:49 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 14:42:12 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*dest_s;
	unsigned char	*src_s;

	dest_s = (unsigned char *) dest;
	src_s = (unsigned char *) src;
	while (n > 0)
	{
		dest_s[n - 1] = src_s[n - 1];
		n--;
	}
	return (dest);
}

//int	main(void)
//{
//	char	dest1[10] = "aaaaaaaaaa";
//	char	dest2[10] = "aaaaaaaaaa";
//	char	src[10] = "\0\0Duarte\0\0";
//	size_t	size = 10;

//	ft_memcpy(dest1, src, size);
//	memcpy(dest2, src, size);
//	if (strncmp(dest1, dest2, size))
//		printf("Doesnt work\n");
//	else
//		printf("Works\n");
//}
