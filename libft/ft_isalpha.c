/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:22:21 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:29:11 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c > 64 && c < 91) || (c > 96 && c < 123))
		return (1);
	return (0);
}

// int	main(void)
// {
// 	int	c;

// 	c = 0;
// 	while (c < 256)
// 	{
// 		if (!ft_isalpha(c) != !isalpha(c))
// 		{
// 			printf("Output is different, test failed!\nFailure in:%d\n", c);
// 			return(0);
// 		}
// 		c++;
// 	}
// 	printf("Same output for all options, test passed!\n");
// }
