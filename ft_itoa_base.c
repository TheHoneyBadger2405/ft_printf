/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:40:02 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/30 15:27:46 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	nbrlen_base(unsigned long nbr, char *base, int sign)
{
	int	base_len;
	int	size;

	base_len = ft_strlen(base);
	size = 0;
	if (!nbr)
		return (1);
	if (nbr > LONG_MAX && sign)
	{
		nbr = ULONG_MAX - nbr + 1;
		size++;
	}
	while (nbr)
	{
		nbr = nbr / base_len;
		size++;
	}
	return (size);
}

char	*ft_itoa_base(unsigned long nbr, char *base, int sign)
{
	char	*str;
	int		len;
	int		base_len;

	len = nbrlen_base(nbr, base, sign);
	base_len = ft_strlen(base);
	str = ft_calloc(len + 1, sizeof(char));
	if (!str)
		return (NULL);
	if (nbr > LONG_MAX && sign)
	{
		nbr = ULONG_MAX - nbr + 1;
		str[0] = '-';
	}
	if (!nbr)
		str[0] = '0';
	while (nbr)
	{
		str[len - 1] = base[nbr % base_len];
		nbr = nbr / base_len;
		len--;
	}
	return (str);
}

/*int	nbrlen_base_ug(unsigned long nbr, char *base)
{
int base_len;
int	size;

base_len = ft_strlen(base);
size = 0;
if (!nbr)
return (1);
while (nbr)
{
nbr = nbr / base_len;
size++;
}
return (size);
}

char	*ft_itoa_base_ug(unsigned long nbr, char *base)
{
char	*str;
int		len;
int base_len;

len = nbrlen_base_ug(nbr, base);
base_len = ft_strlen(base);
str = ft_calloc(len + 1, sizeof(char));
if (!str)
return (NULL);
if (!nbr)
str[0] = '0';
while (nbr)
{
if (nbr > 0)
str[len - 1] = base[nbr % base_len];
else
str[len - 1] = base[-nbr % base_len];
nbr = nbr / base_len;
len--;
}
return (str);
}*/
