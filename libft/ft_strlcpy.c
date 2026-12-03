/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 15:23:01 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:34:29 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size > 0)
	{
		while (i < size - 1 && src[i] != '\0')
		{
			dst[i] = src[i];
			i++;
		}
		dst[i] = '\0';
	}
	return (ft_strlen(src));
}

// int	main(void)
// {
// 	char	dest1[10] = "Johnny";
// 	char	dest2[10] = "Johnny";
// 	char	src[10] = "Duarte";
// 	size_t	size = 12;
// 	int	size1 = (int)ft_strlcpy(dest1, src, size);
// 	int	size2 = (int)strlcpy(dest2, src, size);
// printf("String: \"%s\" size: %d\n", dest1, size1);
// printf("String: \"%s\" size: %d\n", dest2, size2);
// }
