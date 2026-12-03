/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:11:11 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:34:36 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	lilsize;

	i = 0;
	lilsize = ft_strlen(little);
	if (!lilsize)
		return ((char *) big);
	while (i < len && big[i])
	{
		if (lilsize <= len - i && !ft_memcmp(big + i, little, lilsize))
			return ((char *)(big + i));
		i++;
	}
	return (NULL);
}

// int main(void)
// {
// 	char	big[40] = "Duarte";
// 	char	little[20] = "arte";
// 	size_t	size = 0;
// 	char *dif1 = ft_strnstr(big, little, size);
// 	printf("Output ft: \"%s\"\n",dif1);
// }
