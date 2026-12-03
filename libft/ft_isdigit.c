/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 13:06:12 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:32:11 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c > 47 && c < 58)
		return (1);
	return (0);
}

// int	main(void)
// {
// 	int	c;

// 	c = 0;
// 	while (c < 256)
// 	{
// 		if (!ft_isdigit(c) != !isdigit(c))
// 		{
// 			printf("Fail in:%d\nFt:%d\nOg:%d\n", c, ft_isdigit(c), isdigit(c));
// 			return(0);
// 		}
// 		c++;
// 	}
// 	printf("Same output for all options, test passed!\n");
// }
