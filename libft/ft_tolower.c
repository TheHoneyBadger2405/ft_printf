/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 14:15:02 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/09 18:35:38 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

// int	main(void)
// {
// 	int	c;

// 	c = 0;
// 	while (c < 256)
// 	{
// 		if (ft_tolower(c) != tolower(c))
// 		{
// 			printf("Output is different, test failed!\nFailure in:%d\n", c);
// 			return(0);
// 		}
// 		c++;
// 	}	
// 	printf("Same output for all options, test passed!\n");
// }
