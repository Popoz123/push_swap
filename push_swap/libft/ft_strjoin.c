/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pzavada <pzavada@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 16:40:27 by pzavada           #+#    #+#             */
/*   Updated: 2025/11/11 17:05:57 by pzavada          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"
#include <stddef.h>

char	*ft_strjoin(const char *s1, const char *s2)
{
	char	*res;	
	int		j;
	size_t	i;

	i = 0;
	j = 0;
	if (s1 == NULL || s2 == NULL)
		return (NULL);
	res = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!res)
		return (NULL);
	while (i < ft_strlen(s1))
		res[i++] = s1[j++];
	j = 0;
	while (i < (ft_strlen(s1) + ft_strlen(s2)))
		res[i++] = s2[j++];
	res[i] = '\0';
	return (res);
}
