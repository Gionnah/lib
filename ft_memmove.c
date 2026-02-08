/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvelonja <mvelonja@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 18:26:16 by mvelonja          #+#    #+#             */
/*   Updated: 2026/02/02 15:31:17 by mvelonja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*dest_cpy;
	unsigned char	*src_cpy;
	size_t			i;

	i = 0;
	if (!dest && !src)
		return (dest);
	dest_cpy = (unsigned char *) dest;
	src_cpy = (unsigned char *) src;
	if (dest_cpy > src_cpy)
		while (n-- > 0)
			dest_cpy[n] = src_cpy[n];
	else
		while (i++ < n)
			dest_cpy[i - 1] = src_cpy[i - 1];
	return (dest);
}
