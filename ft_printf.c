/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 00:26:31 by dmadeira          #+#    #+#             */
/*   Updated: 2026/12/02 19:18:16 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	invalid_end(const char *flag)
{
	int	size;
	int	counter;

	counter = 0;
	size = ft_strlen(flag);
	while (size-- > 0 && flag[size] == '%')
		counter++;
	return (counter & 1);
}

void	print_flag(t_format *format)
{
	if (format->type == 'c')
		print_c(format);
	else if (format->type == 's')
		print_s(format);
	else if (format->type == '%')
	{
		ft_putchar('%');
		add_size(format, 1);
	}
	else if (inset(format->type, "pdiuxX"))
		print_nbr(format);
	else
		print_format(format);
}

int	process_flag(const char *flags, va_list args, int *pr_size)
{
	int			size;
	int			mask;
	t_format	format;

	size = flaglen(flags);
	format = parse_flag(flags, size);
	in_content(&format, args);
	format.pr_size = pr_size;
	mask = format_mask(&format);
	mask = fix_conversions(mask, &format);
	apply_mask(mask, &format);
	print_flag(&format);
	return (size);
}

int	ft_printf(const char *flags, ...)
{
	int		pr_size;
	int		i;
	va_list	args;

	pr_size = 0;
	i = 0;
	if (!flags || invalid_end(flags))
		return (-1);
	va_start(args, flags);
	while (flags[i])
	{
		if (flags[i] == '%')
			i = i + process_flag(flags + i, args, &pr_size);
		else
		{
			ft_putchar(flags[i]);
			pr_size++;
			i++;
		}
	}
	va_end(args);
	return (pr_size);
}
