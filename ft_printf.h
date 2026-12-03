/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:52:58 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/30 15:30:39 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft.h"
# include <unistd.h>
# include <limits.h>
# include <stdarg.h>

//test

# define DEC "0123456789"
# define HEXUP "0123456789ABCDEF"
# define HEXDW "0123456789abcdef"

# define LEFT_PREC_MASK 0b11011111
# define PLUS_MASK 0b11111011

# define C_MASK 0b11000001
# define S_MASK 0b11010001
# define P_MASK 0b11001101
# define D_MASK 0b11111101
# define I_MASK 0b11111101
# define U_MASK 0b11110001
# define LOWX_MASK 0b11110011
# define UPX_MASK 0b11110011
# define FLAG_MASK 0b10000000

typedef struct s_format
{
	int		left;
	int		zero;
	size_t	width;
	int		precision;
	size_t	precision_width;
	int		plus;
	int		space;
	int		alternative;
	char	type;
	char	*content;
	int		*pr_size;
}	t_format;

//strlen = max(strlen(content), width, precision_width + alt*2)

//ft_printf.c
void		print_flag(t_format *format);
int			process_flag(const char *flags, va_list args, int *pr_size);
int			ft_printf(const char *flags, ...);

//flag_parsing.c
int			flaglen(const char *flag);
void		parse_flag_width(const char *flag, int size, t_format *format);
t_format	parse_flag(const char *flag, int size);
int			format_mask(t_format *format);
t_format	final_format(char *flag, char *content, int *pr_size);
void		in_content(t_format *format, va_list args);

//validate_flags.c
int			fix_conversions(int mask, t_format *format);
void		apply_mask(int mask, t_format *format);

//format.c
void		print_format(t_format *format);
void		zero_format(t_format *format);

//ft_printf_utils.c
int			inset(char c, char *set);
void		ft_putchar(char c);
void		ft_putnstr(char *str, int size);
void		add_size(t_format *format, int n);

//ft_printf_c.c
void		print_c(t_format *format);

//ft_printf_s.c
void		print_s(t_format *format);

//ft_printf_nbr.c
void		print_prec_nbr(t_format *format);
void		print_nbr(t_format *format);

//ft_printf_u.c
void		print_u(t_format *format);

//ft_itoa_base.c
int			nbrlen_base(unsigned long nbr, char *base, int sign);
char		*ft_itoa_base(unsigned long nbr, char *base, int sign);
char		*ft_itoa_base_ug(unsigned long nbr, char *base);

//in_content
void		in_content2(t_format *format, va_list args);
void		in_content(t_format *format, va_list args);

#endif
