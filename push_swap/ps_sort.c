/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pzavada <pzavada@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 12:47:08 by pzavada           #+#    #+#             */
/*   Updated: 2026/02/26 17:42:49 by pzavada          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int		calc_cost(t_node *a, t_node *b, t_node *current_b);
int		sort_three(t_node **a);
int		is_sorted(t_node *a);
long	find_closest(t_node *a, long current_b);
t_node	*cheapest_node(t_node *a, t_node *b);

int	sort_three(t_node **a)
{
	long	first;
	long	second;

	if (!a || !*a || !(*a)->next)
		return (1);
	if (list_len(*a) < 2)
		return (0);
	else if (list_len(*a) == 2)
	{
		if ((*a)->value > (*a)->next->value)
			swap(a, 'a');
		return (0);
	}
	first = (*a)->value;
	second = (*a)->next->value;
	if (first == max_num(*a))
		rotate(a, 'a', 1);
	else if (second == max_num(*a))
		rev_rotate(a, 'a', 1);
	if ((*a)->value > (*a)->next->value)
		swap(a, 'a');
	return (0);
}

t_node	*cheapest_node(t_node *a, t_node *b)
{
	t_node	*current_b;
	t_node	*ch_node;
	int		cost;
	int		lowest_cost;

	current_b = b;
	ch_node = b;
	lowest_cost = INT_MAX;
	while (current_b)
	{
		cost = calc_cost(a, b, current_b);
		if (cost < lowest_cost)
		{
			ch_node = current_b;
			lowest_cost = cost;
		}
		current_b = current_b->next;
	}
	return (ch_node);
}

int	calc_cost(t_node *a, t_node *b, t_node *current_b)
{
	int		index_a;
	int		index_b;
	long	closest_bigger;

	closest_bigger = find_closest(a, current_b->value);
	index_a = find_index(a, closest_bigger);
	index_b = find_index(b, current_b->value);
	if (index_a < 0 && index_b < 0)
	{
		if (index_a < index_b)
			return (index_a * (-1));
		return (index_b * (-1));
	}
	else if (index_a >= 0 && index_b >= 0)
	{
		if (index_a >= index_b)
			return (index_a);
		return (index_b);
	}
	if (index_a < 0)
		return ((index_a * (-1)) + index_b);
	return ((index_b * (-1)) + index_a);
}

long	find_closest(t_node *a, long current_b)
{
	long	res;
	t_node	*temp;

	res = LONG_MAX;
	temp = a;
	while (a)
	{
		if (a->value < res && a->value > current_b)
			res = a->value;
		a = a->next;
	}
	if (res == LONG_MAX)
		return (min_num(temp));
	return (res);
}

int	is_sorted(t_node *a)
{
	if (!a)
		return (1);
	while (a->next)
	{
		if (a->value > a->next->value)
			return (0);
		a = a->next;
	}
	return (1);
}
