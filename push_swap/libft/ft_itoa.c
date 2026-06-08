/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pzavada <pzavada@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 17:40:45 by pzavada           #+#    #+#             */
/*   Updated: 2025/11/13 12:01:53 by pzavada          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	get_digits(long n);

char	*ft_itoa(int n)
{
	char	*res;
	long	num;
	int		digits;
	int		sign;

	sign = 0;
	num = n;
	if (num < 0)
	{
		num = -num;
		sign = 1;
	}
	digits = get_digits(num);
	res = malloc(digits + sign + 1);
	if (!res)
		return (NULL);
	res[digits + sign] = '\0';
	if (sign == 1)
		res[0] = '-';
	while (digits-- > 0)
	{
		res[digits + sign] = (num % 10) + '0';
		num /= 10;
	}
	return (res);
}

static int	get_digits(long n)
{
	int	digits;

	if (n == 0)
		digits = 1;
	else
		digits = 0;
	while (n > 0)
	{
		n /= 10;
		digits++;
	}
	return (digits);
}
