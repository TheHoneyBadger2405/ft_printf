/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   format.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 17:23:52 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/30 15:13:19 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	format_len(t_format *format)
{
	add_size(format, 1);
	if (format->alternative)
		add_size(format, 1);
	if (format->plus)
		add_size(format, 1);
	if (format->space)
		add_size(format, 1);
	if (format->zero)
		add_size(format, 1);
	if (format->left)
		add_size(format, 1);
	if (format->width)
		add_size(format, nbrlen_base((long) format->width, DEC, 0));
	if (format->precision)
	{
		add_size(format, 1);
		add_size(format, nbrlen_base((long) format->precision_width, DEC, 0));
	}
}

void	print_format(t_format *format)
{
	ft_putchar('%');
	if (format->alternative)
		ft_putchar('#');
	if (format->plus)
		ft_putchar('+');
	if (format->space)
		ft_putchar(' ');
	if (format->zero)
		ft_putchar('0');
	if (format->left)
		ft_putchar('-');
	if (format->width)
		ft_putnbr_fd(format->width, 1);
	if (format->precision)
	{
		ft_putchar('.');
		ft_putnbr_fd(format->precision_width, 1);
	}
	format_len(format);
}

void	zero_format(t_format *format)
{
	format->left = 0;
	format->zero = 0;
	format->width = 0;
	format->precision = 0;
	format->precision_width = 0;
	format->plus = 0;
	format->space = 0;
	format->alternative = 0;
	format->type = '\0';
	format->content = NULL;
}
