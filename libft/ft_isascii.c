/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 14:15:46 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:32:33 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c < 128)
		return (1);
	return (0);
}

// int	main(void)
// {
// 	int	c;

// 	c = 0;
// 	while (c < 256)
// 	{
// 		if (!ft_isascii(c) != !isascii(c))
// 		{
// 			printf("Fail in:%d\nFt:%d\nOg:%d\n", c, ft_isascii(c), isascii(c));
// 			return(0);
// 		}
// 		c++;
// 	}
// 	printf("Same output for all options, test passed!\n");
// }
