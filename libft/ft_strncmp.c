/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 14:14:42 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 14:38:17 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (!n)
		return (0);
	while (i < n - 1 && s1[i] && (unsigned char) s1[i] == (unsigned char) s2[i])
		i++;
	return ((unsigned char) s1[i] - (unsigned char) s2[i]);
}

//int	main(void)
//{
//	char	s1[20] = "";
//	char	s2[20] = "";

//	s2[0] = (char) 375;
//	size_t	size = 4;
//	int		dif1 = (int) ft_strncmp(s1, s2, size);
//	int		dif2 = (int) strncmp(s1, s2, size);

//	printf("Output ft: \"%d\"\n", dif1);
//	printf("Output og: \"%d\"\n", dif2);
//}
