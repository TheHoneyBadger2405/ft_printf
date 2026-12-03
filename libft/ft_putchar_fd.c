/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:34:43 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:43:15 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	if (fd < 0)
		return ;
	write(fd, &c, 1);
}

// int main(void)
// {
//     ft_putchar_fd('X', -7);
//     ft_putchar_fd('\n', -7);
// 	int	ret;

// 	ret = write(-1, "Hello", 5);
// 	printf("Return: %d\n", ret);
// 	perror("write");
//     return (0);
// }
