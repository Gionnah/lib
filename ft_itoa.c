/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvelonja <mvelonja@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 14:48:47 by mvelonja          #+#    #+#             */
/*   Updated: 2026/02/06 15:46:22 by mvelonja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	ft_get_len(long n)
{
	int	count;

	count = 1;
	if (n < 0)
		n *= -1;
	while (n / 10 > 0)
	{
		count++;
		n /= 10;
	}
	return (count);
}

static int	pow(int n, int p)
{
	int	i;

	i = n;
	while (p > 1)
	{
		n *= i;
		p--;
	}
	return (n);
}

static void	get_number(char *res, long n, int r_len)
{
	long	tmp;
	int		i;
	int		div;

	i = 0;
	if (n < 0)
	{
		res[i++] = '-';
		n *= -1;
	}
	while (r_len > 1)
	{
		div = pow(10, r_len - 1);
		tmp = n / div;
		res[i++] = (char)(tmp + 48);
		n %= div;
		r_len--;
	}
	res[i++] = (char)(n + 48);
	res[i] = 0;
}

char	*ft_itoa(int n)
{
	char	*res;
	int		res_size;

	res_size = ft_get_len(n);
	if (n < 0)
		res_size++;
	res = malloc(res_size * sizeof(char) + 1);
	if (!res)
		return (NULL);
	if (n < 0)
		res_size--;
	get_number(res, n, res_size);
	return (res);
}
