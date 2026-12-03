/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 14:14:49 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 14:28:53 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;
	int	pos;

	i = 0;
	pos = -1;
	while ((unsigned char) s[i])
	{
		if ((unsigned char) s[i] == (unsigned char) c)
			pos = i;
		i++;
	}
	if ((unsigned char) c == '\0')
		pos = i;
	if (pos == -1)
		return (0);
	return ((char *)(s + pos));
}

//int	main(void)
//{
//	char	str[10] = "banana";
//	int		c = 1024;

//	if (ft_strrchr(str, c) == strrchr(str, c))
//		printf("Works as intended\n");
//	else
//		printf("Does not work\n");
//	return (0);
//}
