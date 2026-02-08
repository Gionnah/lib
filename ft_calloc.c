/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvelonja <mvelonja@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 13:52:37 by mvelonja          #+#    #+#             */
/*   Updated: 2026/02/03 17:12:04 by mvelonja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	unsigned char	*tmp;
	size_t			i;
	int				s;

	s = count * size;
	i = 0;
	if (size == 0 || count == 0)
		return (malloc(1));
	if (size <= 0 || count <= 0 || count > 18446744073709551615UL / size)
		return (NULL);
	tmp = malloc(count * size);
	if (!tmp)
		return (tmp);
	while (i < count * size)
		tmp[i++] = 0;
	return (tmp);
}
