/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   in_content.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 23:15:27 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/24 23:24:44 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	in_content2(t_format *format, va_list args)
{
	char	*str;

	if (format->type == 'c')
	{
		str = ft_calloc(1, sizeof(char));
		if (!str)
			return ;
		str[0] = (char) va_arg(args, int);
	}
	else if (format->type == 'd')
		str = ft_itoa_base(va_arg(args, int), DEC, 1);
	else if (format->type == 'i')
		str = ft_itoa_base(va_arg(args, int), DEC, 1);
	else if (format->type == 'u')
		str = ft_itoa_base(va_arg(args, unsigned int), DEC, 0);
	else if (format->type == 'x')
		str = ft_itoa_base(va_arg(args, unsigned int), HEXDW, 0);
	else if (format->type == 'X')
		str = ft_itoa_base(va_arg(args, unsigned int), HEXUP, 0);
	else
		return ;
	format->content = str;
}

void	in_content(t_format *format, va_list args)
{
	char	*str;

	if (format->type == 's')
	{
		str = va_arg(args, char *);
		if (!str)
			str = "(null)";
	}
	else if (format->type == 'p')
	{
		str = va_arg(args, void *);
		if (str)
			str = ft_itoa_base((unsigned long) str, HEXDW, 0);
		else
		{
			str = "(nil)";
			format->type = 's';
			format->precision = 0;
		}
	}
	else
		return (in_content2(format, args));
	format->content = str;
}
