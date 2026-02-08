/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvelonja <mvelonja@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 17:43:19 by mvelonja          #+#    #+#             */
/*   Updated: 2026/01/29 14:53:02 by mvelonja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char	*tmp;
	unsigned char	*src_cpy;

	if (dst == (void *)0 && src == (void *)0)
		return (dst);
	tmp = (unsigned char *) dst;
	src_cpy = (unsigned char *) src;
	while (n > 0)
	{
		*(tmp++) = *(src_cpy++);
		n--;
	}
	return (dst);
}
