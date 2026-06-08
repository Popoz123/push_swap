/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: popoz <popoz@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 17:06:43 by popoz             #+#    #+#             */
/*   Updated: 2025/11/10 11:09:52 by pzavada          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memset(void *ptr, int c, size_t n)
{
	unsigned char	*p;
	size_t			x;

	x = 0;
	p = (unsigned char *)ptr;
	while (x < n)
		p[x++] = (unsigned char)c;
	return (ptr);
}
