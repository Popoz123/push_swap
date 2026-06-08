/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_parse.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pzavada <pzavada@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 14:34:00 by pzavada           #+#    #+#             */
/*   Updated: 2026/02/26 18:28:48 by pzavada          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	str_check(int argc, char *argv[]);
int	digits_check(int argc, char *argv[]);
int	conversion(int argc, char *argv[]);
int	duplicate_check(int argc, int *list);
int	sorted_check(t_node *a);

int	str_check(int argc, char *argv[])
{
	int	i;
	int	j;

	i = -1;
	while (++i < argc)
	{
		j = 0;
		if (argv[i][0] == '\0')
		{
			write(2, "Error\n", 6);
			return (0);
		}
		if ((argv[i][j] == '+' || argv[i][j] == '-') && argv[i][j + 1])
			j++;
		while (argv[i][j])
		{
			if (argv[i][j] < '0' || argv[i][j] > '9')
			{
				write(2, "Error\n", 6);
				return (0);
			}
			j++;
		}
	}
	return (digits_check(argc, argv));
}

int	digits_check(int argc, char *argv[])
{
	int	i;
	int	j;

	i = 0;
	while (i < argc)
	{
		j = 0;
		if (argv[i][j] == '+' || argv[i][j] == '-')
			j++;
		while (argv[i][j] == '0')
			j++;
		if (ft_strlen(&argv[i][j]) >= 12)
		{
			write(2, "Error\n", 6);
			return (0);
		}
		i++;
	}
	if (!(conversion(argc, argv)))
		return (0);
	return (1);
}

int	conversion(int argc, char *argv[])
{
	long long	temp;
	int			i;
	int			*res;

	i = 0;
	res = malloc(sizeof(int) * (argc));
	if (!res)
		return (0);
	while (i < argc)
	{
		temp = ft_atol(argv[i]);
		if (temp > INT_MAX || temp < INT_MIN)
		{
			write(2, "Error\n", 6);
			free(res);
			return (0);
		}
		res[i] = (int)temp;
		i++;
	}
	i = duplicate_check(argc, res);
	free(res);
	return (i);
}

int	duplicate_check(int argc, int *list)
{
	int	i;
	int	j;

	i = 0;
	if (argc == 1)
		return (1);
	while (i < argc - 1)
	{
		j = i + 1;
		while (j < argc)
		{
			if (list[i] == list[j])
			{
				write(2, "Error\n", 6);
				return (0);
			}
			j++;
		}
		i++;
	}
	return (1);
}

int	sorted_check(t_node *a)
{
	long	x;
	long	y;

	if (list_len(a) == 1)
		return (1);
	while (a->next)
	{
		x = a->value;
		a = a->next;
		y = a->value;
		if (x > y)
			return (0);
	}
	return (1);
}
