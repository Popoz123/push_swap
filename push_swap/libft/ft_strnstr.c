/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pzavada <pzavada@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:27:57 by pzavada           #+#    #+#             */
/*   Updated: 2025/11/20 12:45:43 by pzavada          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strnstr(const char *big, const char *sm, size_t n)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (!sm || !sm[0])
		return ((char *)big);
	if (n == 0 || !big)
		return (NULL);
	while (big[i] && i < n)
	{
		j = 0;
		while (sm[j] && j + i < n && big[i + j])
		{
			if (big[i + j] != sm[j])
				break ;
			if (sm[j + 1] == '\0')
				return ((char *)(big + i));
			j++;
		}
		i++;
	}
	return (NULL);
}
