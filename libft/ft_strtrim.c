/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:35:32 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:35:41 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_inset(char c, char const *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	beg;
	size_t	fin;
	size_t	i;
	size_t	size;

	if (!s1 || !set)
		return (NULL);
	size = ft_strlen(s1);
	if (!size)
		return (ft_substr(s1, 0, 0));
	i = 0;
	while (ft_inset(s1[i], set))
		i++;
	beg = i;
	if (beg == size)
		return (ft_substr(s1, 0, 0));
	i = size - 1;
	while (ft_inset(s1[i], set))
		i--;
	fin = i;
	return (ft_substr(s1, beg, fin - beg + 1));
}

// int main(void)
// {
//    char s1[40] = "-+\"*-\"*+--+Duarte/+*\"-+\"/+*\"+-";
//    char set[20] = "/*\"-+uart";
//    printf("Untrimmed: %s\n", s1);
//    printf("Trimmed: %s\n", ft_strtrim(s1, set));
//    printf("Trimmed: %s\n", ft_strtrim(NULL, set));
//    printf("Trimmed: %s\n", ft_strtrim(s1, NULL));
// }
