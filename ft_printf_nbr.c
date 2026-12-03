/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_nbr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:09:45 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/24 20:47:08 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	print_sign(t_format *format, int *len)
{
	if (format->content[0] == '-')
	{
		ft_putchar('-');
		(*len)--;
		add_size(format, 1);
	}
	else if (format->space)
	{
		ft_putchar(' ');
		add_size(format, 1);
	}
	else if (format->plus)
	{
		ft_putchar('+');
		add_size(format, 1);
	}
	if ((format->alternative || format->type == 'p')
		&& (format->content[0] != '0'))
	{
		if (format->type == 'X')
			ft_putnstr("0X", 2);
		else
			ft_putnstr("0x", 2);
		add_size(format, 2);
	}
}

void	fill_width(t_format *format)
{
	char	c;
	size_t	len;

	c = ' ';
	if (format->zero)
		c = '0';
	len = ft_strlen(format->content);
	if (format->content[0] == '-')
		len--;
	if (format->precision_width > len)
		len = format->precision_width;
	if (format->content[0] == '-' || format->space || format->plus)
		len++;
	if ((format->alternative || format->type == 'p')
		&& (format->content[0] != '0'))
		len = len + 2;
	if (format->width > len)
		len = format->width - len;
	else
		len = 0;
	add_size(format, len);
	while (len-- > 0)
		ft_putchar(c);
}

void	print_prec_nbr(t_format *format)
{
	int	len;
	int	precision;

	precision = format->precision_width;
	len = ft_strlen(format->content);
	print_sign(format, &len);
	while (precision > len)
	{
		ft_putchar('0');
		add_size(format, 1);
		precision--;
	}
	if (format->zero)
		fill_width(format);
	add_size(format, len);
	if (format->content[0] == '-')
		ft_putnstr(format->content + 1, len);
	else
		ft_putnstr(format->content, len);
}

void	print_nbr(t_format *format)
{
	if (!format->left && !format->zero)
		fill_width(format);
	print_prec_nbr(format);
	if (format->left)
		fill_width(format);
	if (format->content)
		free(format->content);
}
