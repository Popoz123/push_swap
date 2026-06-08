/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pzavada <pzavada@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 16:35:34 by pzavada           #+#    #+#             */
/*   Updated: 2025/11/12 17:33:15 by pzavada          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	count_words(const char *s, char c);
static char	*copy_word(int start, int i, const char *s);

char	**ft_split(const char *s, char c)
{
	int		i;
	int		j;
	int		start;
	char	**res;

	i = 0;
	j = 0;
	res = malloc((count_words(s, c) + 1) * sizeof(char *));
	if (!res)
		return (NULL);
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (!s[i])
			break ;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		res[j] = copy_word(start, i, s);
		j++;
	}
	res[j] = NULL;
	return (res);
}

static int	count_words(const char *s, char c)
{
	int	i;
	int	words;
	int	in_word;

	i = 0;
	words = 0;
	in_word = 0;
	while (s[i])
	{
		if (s[i] == c)
			in_word = 0;
		else if (in_word == 0)
		{
			words++;
			in_word = 1;
		}
		i++;
	}
	return (words);
}

static char	*copy_word(int start, int i, const char *s)
{
	char	*res;
	int		j;

	res = malloc((i - start + 1));
	if (!res)
		return (NULL);
	j = 0;
	while (j < (i - start))
	{
		res[j] = s[start + j];
		j++;
	}
	res[j] = '\0';
	return (res);
}
