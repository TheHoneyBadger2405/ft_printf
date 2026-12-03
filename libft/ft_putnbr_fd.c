/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:34:47 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:35:13 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	if (fd < 0)
		return ;
	if (n >= 10 || n <= -10)
		ft_putnbr_fd(n / 10, fd);
	if (n < 0)
	{
		if (n > -10)
			ft_putchar_fd('-', fd);
		ft_putchar_fd('0' - n % 10, fd);
	}
	else
		ft_putchar_fd('0' + n % 10, fd);
}

//
//int main(void)
//{
//    int fd = 1;
//    ft_putnbr_fd(-48, fd);
//    ft_putchar_fd('\n', fd);
//}
//
