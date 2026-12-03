/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 13:10:22 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:29:09 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (1);
	return (0);
}

// int	main(void)
// {
// 	int	c;

// 	c = 0;
// 	while (c < 256)
// 	{
// 		if (!ft_isalnum(c) != !isalnum(c))
// 		{
// 			printf("Output is different, test failed!\nFailure in:%d\n", c);
// 			return(0);
// 		}
// 		c++;
// 	}
// 	printf("Same output for all options, test passed!\n");
// }
