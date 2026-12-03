/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:33:10 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:33:15 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	nbrlen(int n)
{
	int	size;

	size = 0;
	if (!n)
		return (1);
	if (n < 0)
		size++;
	while (n)
	{
		n = n / 10;
		size++;
	}
	return (size);
}

char	*ft_itoa(int n)
{
	char	*str;
	int		len;

	len = nbrlen(n);
	str = ft_calloc(len + 1, sizeof(char));
	if (!str)
		return (NULL);
	if (n < 0)
		str[0] = '-';
	if (!n)
		str[0] = '0';
	while (n)
	{
		if (n > 0)
			str[len - 1] = '0' + (n % 10);
		else
			str[len - 1] = '0' - (n % 10);
		n = n / 10;
		len--;
	}
	return (str);
}

// int main(void)
// {
//    printf("MAX : %s\n",ft_itoa(INT_MAX));
//    printf("MIN : %s\n",ft_itoa(INT_MIN));
//    printf("ANY : %s\n",ft_itoa(0));
// }
