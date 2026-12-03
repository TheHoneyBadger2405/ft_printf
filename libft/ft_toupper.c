/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 14:15:11 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/09 18:35:39 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

// int	main(void)
// {
// 	int	c;

// 	c = 0;
// 	while (c < 256)
// 	{
// 		if (ft_toupper(c) != toupper(c))
// 		{
// 			printf("Output is different, test failed!\nFailure in:%d\n", c);
// 			return(0);
// 		}
// 		c++;
// 	}	
// 	printf("Same output for all options, test passed!\n");
// }
