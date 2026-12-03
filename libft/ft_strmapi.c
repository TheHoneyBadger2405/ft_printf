/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:35:19 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:43:18 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	len;
	unsigned int	i;
	char			*str;

	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	str = ft_calloc(len + 1, sizeof(char));
	if (!str)
		return (NULL);
	i = 0;
	while (i < len)
	{
		str[i] = f(i, s[i]);
		i++;
	}
	return (str);
}

// static char test_upper(unsigned int index, char c)
// {
//     (void)index;
//     if (c >= 'a' && c <= 'z')
//         return (c - 32);
//     return (c);
// }

// int main(void)
// {
//     char str[20] = "tudo minusculo";

//     printf("Result: %s\n", ft_strmapi(str, test_upper));
//     printf("Result: %s\n", ft_strmapi(NULL, test_upper));
//     printf("Result: %s\n", ft_strmapi(str, NULL));
//     return (0);
// }
