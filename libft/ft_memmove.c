/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 21:14:32 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:34:00 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*dest_s;
	const unsigned char	*src_s;
	size_t				i;

	dest_s = (unsigned char *) dest;
	src_s = (const unsigned char *) src;
	i = 0;
	if ((dest == src) || !n)
		return (dest);
	while (i < n)
	{
		if (dest < src)
			dest_s[i] = src_s[i];
		else
			dest_s[n - 1 - i] = src_s[n - 1 - i];
		i++;
	}
	return (dest);
}

// int	main(void)
// {
// 	char	src1[20] = "aDuarte123";
// 	char	src2[20] = "aDuarte123";
// 	int		overlap = 4;
// 	size_t	size = 10;

// 	ft_memmove(src1 + overlap, src1, size);
// 	memmove(src2 + overlap, src2, size);
// 	if (strncmp(src1 + overlap, src2 + overlap, size))
// 		printf("Doesnt work\n");
// 	else
// 		printf("Works\n");
// }
