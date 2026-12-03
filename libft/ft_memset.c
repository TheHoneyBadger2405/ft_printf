/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 15:35:01 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:34:02 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*ptr;

	ptr = (unsigned char *) s;
	while (n > 0)
	{
		ptr[n - 1] = (unsigned char) c;
		n--;
	}
	return (s);
}

// int	main(void)
// {
// 	char	src1[20] = "----------";
// 	char	src2[20] = "----------";
// 	char c = 'a';
// 	size_t	size = 0;

// 	ft_memset(src1, c, size);
// 	memset(src2, c, size);
// 	if (strncmp(src1, src2, size))
// 		printf("Doesnt work\n");
// 	else
// 		printf("Works\n");
// }
