/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_c.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:05:24 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/24 17:59:33 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	print_c(t_format *format)
{
	if (format->width)
		add_size(format, format->width);
	else
		add_size(format, 1);
	if (format->left)
		write(1, format->content, 1);
	while (format->width > 1)
	{
		ft_putchar_fd(' ', 1);
		format->width--;
	}
	if (!format->left)
		write(1, format->content, 1);
	free(format->content);
}
