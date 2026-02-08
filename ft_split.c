/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvelonja <mvelonja@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 11:50:05 by mvelonja          #+#    #+#             */
/*   Updated: 2026/02/04 17:11:38 by mvelonja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_word(const char *s, char c)
{
	int		i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if ((s[i] != c && s[i]) && (s[i + 1] == c || !s[i + 1]))
			count++;
		i++;
	}
	return (count);
}

static void	ft_get_word(char **t, const char *s, char c)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] && s[i] != c)
		{
			j = i;
			while (s[j] && s[j] != c)
				j++;
			t[count] = ft_substr(s, i, j - i);
			i = j;
			count++;
		}
		else
			i++;
	}
}

char	**ft_split(const char *s, char c)
{
	int		word;
	char	**tab;

	if (!s)
		return (NULL);
	word = count_word(s, c);
	tab = (char **) malloc((word + 1) * sizeof(char *));
	if (!tab)
		return (NULL);
	ft_get_word(tab, s, c);
	tab[word] = NULL;
	return (tab);
}
