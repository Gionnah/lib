/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvelonja <mvelonja@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 12:44:42 by mvelonja          #+#    #+#             */
/*   Updated: 2026/02/04 17:27:46 by mvelonja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*s_cpy;
	unsigned char	c_cpy;
	size_t			i;

	s_cpy = (unsigned char *) s;
	c_cpy = (unsigned char) c;
	i = 0;
	while (i < n)
	{
		if (s_cpy[i] == c_cpy)
			return ((void *) &s_cpy[i]);
		i++;
	}
	return (NULL);
}
