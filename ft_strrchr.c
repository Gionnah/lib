/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvelonja <mvelonja@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 12:34:55 by mvelonja          #+#    #+#             */
/*   Updated: 2026/02/04 17:21:42 by mvelonja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned int	i;
	char			*res;

	res = NULL;
	i = 0;
	while (s && s[i])
	{
		if (s[i] == (char) c)
			res = (char *) &s[i];
		i++;
	}
	if (s && s[i] == c)
		res = (char *) &s[i];
	return (res);
}
