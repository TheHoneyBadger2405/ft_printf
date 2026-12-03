/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_striteri.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: dmadeira <dmadeira@student.42lisboa.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/09 18:35:08 by dmadeira         #+#    #+#              */
/*   Updated: 2026/11/09 18:35:08 by dmadeira        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

// static void test_upper(unsigned int index, char *c)
// {
//     (void)index;
//     if (*c >= 'a' && *c <= 'z')
//         *c -= 32;
// }

// int main(void)
// {
//     char text[] = "nicky fisher";

//     printf("Result: %s\n", text);
//     ft_striteri(text, test_upper);
//     printf("Result: %s\n", text);
//     return (0);
// }
