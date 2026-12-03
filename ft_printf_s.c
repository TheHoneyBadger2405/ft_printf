/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_s.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:05:40 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/24 17:59:26 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	print_s(t_format *format)
{
	size_t	len;

	len = ft_strlen(format->content);
	if (format->precision_width < len && format->precision)
		len = format->precision_width;
	if (format->width > len)
		add_size(format, format->width);
	else
		add_size(format, len);
	if (format->left)
		ft_putnstr(format->content, len);
	while (format->width > len)
	{
		ft_putchar(' ');
		format->width--;
	}
	if (!format->left)
		ft_putnstr(format->content, len);
}
