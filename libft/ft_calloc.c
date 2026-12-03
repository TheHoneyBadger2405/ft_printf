/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 18:15:48 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:29:07 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	if (nmemb == 0 || size == 0)
		return (malloc(1));
	if (nmemb > (SIZE_MAX / size))
		return (NULL);
	ptr = malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, nmemb * size);
	return (ptr);
}

// int main(void)
// {
//     int *mine;
//     int *original;
// 	int same;
//     size_t nmemb;
// 	size_t size;

// 	nmemb = 60;
// 	size = 7;

//     mine = ft_calloc(nmemb, size);
// 	// mine[3] = 2;
//     original = calloc(nmemb , size);
//     same = (mine && original && memcmp
//     (mine, original, nmemb * size) == 0);
//     printf("ft_calloc matches calloc: %d\n", same);
// 	printf("Overflow protection: %d\n", mine == NULL);
//     free(mine);
//     free(original);
//     return (0);
// }
