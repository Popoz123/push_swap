/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_helpers.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pzavada <pzavada@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 13:05:16 by pzavada           #+#    #+#             */
/*   Updated: 2026/02/25 19:38:03 by pzavada          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int		list_len(t_node *a);
int		find_index(t_node *a, long target);
void	free_stack(t_node *head);
long	max_num(t_node *a);
long	min_num(t_node *a);

int	list_len(t_node *a)
{
	int	i;

	i = 0;
	while (a)
	{
		i++;
		a = a->next;
	}
	return (i);
}

void	free_stack(t_node *head)
{
	t_node	*temp;

	while (head)
	{
		temp = head;
		head = head->next;
		free(temp);
	}
}

long	max_num(t_node *a)
{
	long	temp;

	temp = a->value;
	a = a->next;
	while (a)
	{
		if (temp < a->value)
			temp = a->value;
		a = a->next;
	}
	return (temp);
}

long	min_num(t_node *a)
{
	long	temp;

	temp = a->value;
	a = a->next;
	while (a)
	{
		if (temp > a->value)
			temp = a->value;
		a = a->next;
	}
	return (temp);
}

int	find_index(t_node *a, long target)
{
	int		index;
	int		len;

	len = list_len(a);
	index = 0;
	while (a)
	{
		if (a->value == target)
			break ;
		index++;
		a = a->next;
	}
	if (!a)
		return (-1);
	if (index >= len / 2)
		return ((len - index) * (-1));
	return (index);
}
