/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_exec_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pzavada <pzavada@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 17:02:50 by pzavada           #+#    #+#             */
/*   Updated: 2026/03/03 13:41:12 by pzavada          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotations(int index_a, int index_b, t_node **a, t_node **b);
void	execute(t_node **a, t_node **b);
void	finish_rotations(int index_a, int index_b, t_node **a, t_node **b);
void	final_sort(t_node **a);
void	fill_lists(int i, int argc, char *argv[]);

void	fill_lists(int i, int argc, char *argv[])
{
	t_node	*a;
	t_node	*b;

	b = NULL;
	a = lstfill(i, argc, argv);
	if (a && !is_sorted(a))
	{
		while (list_len(a) > 3)
			push(&b, &a, 'b');
		sort_three(&a);
		if (b)
			execute(&a, &b);
	}
	free_stack(a);
	free_stack(b);
}

void	execute(t_node **a, t_node **b)
{
	t_node	*move;
	long	closest_b;
	int		index_a;
	int		index_b;
	int		b_len;

	b_len = list_len(*b);
	while (b_len > 0)
	{
		move = cheapest_node((*a), (*b));
		closest_b = find_closest((*a), move->value);
		index_a = find_index((*a), closest_b);
		index_b = find_index((*b), move->value);
		rotations(index_a, index_b, a, b);
		push(a, b, 'a');
		b_len--;
	}
	final_sort(a);
}

void	final_sort(t_node **a)
{
	long	min;
	int		index;

	if (is_sorted(*a))
		return ;
	min = min_num((*a));
	index = find_index((*a), min);
	if (index < 0)
	{
		while (index < 0)
		{
			rev_rotate(a, 'a', 1);
			index++;
		}
	}
	else
	{
		while (index > 0)
		{
			rotate(a, 'a', 1);
			index--;
		}
	}
}

void	rotations(int index_a, int index_b, t_node **a, t_node **b)
{
	while (index_a != 0 || index_b != 0)
	{
		if (index_a > 0 && index_b > 0)
		{
			rotate_both(a, b, 0);
			index_a--;
			index_b--;
		}
		else if (index_a < 0 && index_b < 0)
		{
			rotate_both(a, b, 1);
			index_a++;
			index_b++;
		}
		else
			break ;
	}
	finish_rotations(index_a, index_b, a, b);
}

void	finish_rotations(int index_a, int index_b, t_node **a, t_node **b)
{
	while (index_a != 0 || index_b != 0)
	{
		if (index_a > 0)
		{
			rotate(a, 'a', 1);
			index_a--;
		}
		else if (index_a < 0)
		{
			rev_rotate(a, 'a', 1);
			index_a++;
		}
		else if (index_b > 0)
		{
			rotate(b, 'b', 1);
			index_b--;
		}
		else if (index_b < 0)
		{
			rev_rotate(b, 'b', 1);
			index_b++;
		}
	}
}
