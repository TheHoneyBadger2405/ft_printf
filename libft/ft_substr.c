/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:35:34 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 14:15:55 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*str;
	size_t	size;

	if (!s)
		return (NULL);
	size = ft_strlen(s);
	if (start >= size)
		len = 0;
	else if ((ft_strlen(s) - start) < len)
		len = ft_strlen(s) - start;
	str = malloc((len + 1) * sizeof(char));
	if (!str)
		return (NULL);
	if (len == 0)
		str[0] = 0;
	else
		ft_strlcpy(str, s + start, len + 1);
	return (str);
}

//int	main(void)
//{
//	char	s1[20] = "Duarte e o maior\0p";
//	char	*str = ft_substr(s1, 0, 7);

//	str = ft_substr("hola", 4294967295, 0);
//	printf("Substring: \"%s\"\n", str);
//}
