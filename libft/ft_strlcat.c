/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 14:44:03 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:34:25 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	dstlen;
	size_t	srclen;

	dstlen = ft_strlen(dst);
	srclen = ft_strlen(src);
	i = dstlen;
	if (size > dstlen)
	{
		while (i < size - 1 && src[i - dstlen] != '\0')
		{
			dst[i] = src[i - dstlen];
			i++;
		}
		dst[i] = '\0';
		return (srclen + dstlen);
	}
	return (srclen + size);
}

// int	main(void)
// {
// 	char	dest1[20] = "123";
// 	char	dest2[20] = "123";
// 	char	src[10] = "456789";
// 	size_t	size = 2;
// 	int	size1 = (int)ft_strlcat(dest1, src, size);
// 	int	size2 = (int)strlcat(dest2, src, size);
// printf("String: \"%s\" size: %d\n", dest1, size1);
// printf("String: \"%s\" size: %d\n", dest2, size2);
// }
