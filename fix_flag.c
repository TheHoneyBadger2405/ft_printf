/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fix_flag.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:23:11 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/24 17:49:11 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	fix_conversions(int mask, t_format *format)
{
	if ((mask & (1 << 6)) || (mask & (1 << 4)))
		mask = mask & LEFT_PREC_MASK;
	if (mask & (1 << 3))
		mask = mask & PLUS_MASK;
	if (format->type == 'c')
		mask = mask & C_MASK;
	if (format->type == 's')
		mask = mask & S_MASK;
	if (format->type == 'p')
		mask = mask & P_MASK;
	if (format->type == 'd')
		mask = mask & D_MASK;
	if (format->type == 'i')
		mask = mask & I_MASK;
	if (format->type == 'u')
		mask = mask & U_MASK;
	if (format->type == 'x')
		mask = mask & LOWX_MASK;
	if (format->type == 'X')
		mask = mask & UPX_MASK;
	if (format->type == '%')
		mask = mask & FLAG_MASK;
	return (mask);
}

void	apply_mask(int mask, t_format *format)
{
	if (!(mask & (1 << 6)))
		format->left = 0;
	if (!(mask & (1 << 5)))
		format->zero = 0;
	if (!(mask & (1 << 4)))
		format->precision = 0;
	if (!(mask & (1 << 3)))
		format->plus = 0;
	if (!(mask & (1 << 2)))
		format->space = 0;
	if (!(mask & (1 << 1)))
		format->alternative = 0;
	if (!(mask & (1 << 0)))
		format->width = 0;
}
