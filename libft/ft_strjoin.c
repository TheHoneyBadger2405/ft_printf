/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:35:10 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:34:19 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len1;
	size_t	len2;
	char	*str;

	if (!s1 || !s2)
		return (NULL);
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	str = malloc(len1 + len2 + 1);
	if (!str)
		return (NULL);
	ft_strlcpy(str, s1, len1 + 1);
	ft_strlcat(str, s2, len1 + len2 + 1);
	return (str);
}

// int main(void)
// {
//    char s1[10] = "Duarte ";
//    char s2[10] = "Alcobia";
//    printf("Joined: %s\n", ft_strjoin(s1, s2));
//    printf("Joined: %s\n", ft_strjoin(s1, NULL));
//    printf("Joined: %s\n", ft_strjoin(NULL, s2));
// }
