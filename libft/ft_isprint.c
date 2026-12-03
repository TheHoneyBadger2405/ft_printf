/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 14:29:51 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:33:01 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c > 31 && c < 127)
		return (1);
	return (0);
}

// int	main(void)
// {
// 	int	c;

// 	c = 0;
// 	while (c < 256)
// 	{
// 		if (!ft_isprint(c) != !isprint(c))
// 		{
// 			printf("Fail in:%d\nFt:%d\nOg:%d\n", c, ft_isprint(c), isprint(c));
// 			return(0);
// 		}
// 		c++;
// 	}
// 	printf("Same output for all options, test passed!\n");
// }
