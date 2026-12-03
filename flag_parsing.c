/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flag_parsing.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:04:09 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/24 23:16:26 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	flaglen(const char *flag)
{
	int	i;
	int	part;

	i = 0;
	part = 0;
	i++;
	while (flag[i])
	{
		if (inset(flag[i], "-0+# ") && part <= 1)
			part = 1;
		else if (ft_isdigit(flag[i]) && part <= 2)
			part = 2;
		else if (inset(flag[i], ".") && part < 3)
			part = 3;
		else if (ft_isdigit(flag[i]) && part > 2)
			part = 4;
		else if (inset(flag[i], "cspdiuxX%"))
			return (i + 1);
		else
			return (i);
		i++;
	}
	return (i - 1);
}

void	parse_flag_width(const char *flag, int size, t_format *format)
{
	int	i;
	int	part;

	i = 0;
	part = 0;
	while (i < size)
	{
		if (flag[i] == '.')
			part = 2;
		else if (ft_isdigit(flag[i]) && part >= 2)
		{
			format->precision_width = ft_atoi(flag + i);
			break ;
		}
		else if (ft_isdigit(flag[i]) && flag[i] != '0' && part < 1)
		{
			format->width = ft_atoi(flag + i);
			part = 1;
		}
		i++;
	}
}

t_format	parse_flag(const char *flag, int size)
{
	t_format	format;

	zero_format(&format);
	parse_flag_width(flag, size, &format);
	format.type = flag[size - 1];
	size = size - 1;
	while (size > 0)
	{
		if (flag[size] == '0')
			format.zero = 1;
		else if (ft_isdigit(flag[size]) || flag[size] == '.')
			format.zero = 0;
		else if (flag[size] == '-')
			format.left = 1;
		else if (flag[size] == '+')
			format.plus = 1;
		else if (flag[size] == ' ')
			format.space = 1;
		else if (flag[size] == '#')
			format.alternative = 1;
		if (flag[size] == '.')
			format.precision = 1;
		size--;
	}
	return (format);
}

int	format_mask(t_format *format)
{
	int	i;

	i = 0;
	if (format->width)
		i |= (1 << 0);
	if (format->alternative)
		i |= (1 << 1);
	if (format->space)
		i |= (1 << 2);
	if (format->plus)
		i |= (1 << 3);
	if (format->precision)
		i |= (1 << 4);
	if (format->zero)
		i |= (1 << 5);
	if (format->left)
		i |= (1 << 6);
	return (i);
}

t_format	final_format(char *flag, char *content, int *pr_size)
{
	int			size;
	int			mask;
	t_format	format;

	size = flaglen(flag);
	format = parse_flag(flag, size);
	format.content = content;
	format.pr_size = pr_size;
	mask = format_mask(&format);
	mask = fix_conversions(mask, &format);
	apply_mask(mask, &format);
	return (format);
}
