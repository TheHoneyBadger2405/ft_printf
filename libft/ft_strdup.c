/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 23:08:29 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:56:37 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	size;
	char	*dup;

	size = ft_strlen(s);
	dup = malloc((size + 1) * sizeof(char));
	if (!dup)
		return (NULL);
	ft_strlcpy(dup, s, size + 1);
	return (dup);
}

// int	main(void)
// {
// 	char	str[20] = "crazy";
// 	char	*dup = ft_strdup(NULL);

// 	printf("Original:  \"%s\"\n", str);
// 	printf("Duplicada: \"%s\"\n", dup);
// }
