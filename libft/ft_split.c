/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:29:44 by dmadeira          #+#    #+#             */
/*   Updated: 2026/11/12 13:34:56 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	isdel(char c, char del)
{
	if (c == del || !c)
		return (1);
	return (0);
}

static int	count_seg(char const *s, char c)
{
	size_t	i;
	int		count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if ((i == 0 || isdel(s[i - 1], c)) && !isdel(s[i], c))
			count++;
		i++;
	}
	return (count);
}

static char	*get_segment(char const *s, char c, int x, int *len)
{
	size_t	i;
	int		count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if ((i == 0 || isdel(s[i - 1], c)) && !isdel(s[i], c))
		{
			if (count == x)
			{
				*len = 0;
				while (s[i + *len] && s[i + *len] != c)
					(*len)++;
				return ((char *) s + i);
			}
			count++;
		}
		i++;
	}
	return (NULL);
}

static void	free_segments(char **arr, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

// char	**ft_split(char const *s, char c)
// {
// 	char	**arr;
// 	int		i;
// 	char	*start;
// 	int		len;
// 	int		total;

// 	total = count_seg(s, c);
// 	arr = ft_calloc(total + 1, sizeof(char *));
// 	if (!arr)
// 		return (NULL);
// 	i = total;
// 	while (i > 0)
// 	{
// 		i--;
// 		start = get_segment(s, c, i, &len);
// 		arr[i] = ft_substr(start, 0, len);
// 		if (!arr[i])
// 		{
// 			free_segments(arr, total);
// 			return (NULL);
// 		}
// 	}
// 	return (arr);
// }

char	**ft_split(char const *s, char c)
{
	char	**arr;
	int		i;
	char	*start;
	int		len;
	int		total;

	if (!s)
		return (NULL);
	total = count_seg(s, c);
	arr = ft_calloc(total + 1, sizeof(char *));
	if (!arr)
		return (NULL);
	i = total;
	while (i-- > 0)
	{
		start = get_segment(s, c, i, &len);
		arr[i] = ft_substr(start, 0, len);
		if (!arr[i])
		{
			free_segments(arr, total);
			return (NULL);
		}
	}
	return (arr);
}

// int main (void)
// {
//     int i;
//     char **arr;
//     char str[50] = "   O Duarte  e o   maior  ";
//     char del = ' ';

//     i = 0;
//     arr = ft_split(str, del);
//     while (arr[i])
//     {
//         printf("\"%s\"\n", arr[i]);
//         i++;
//     }
// }
