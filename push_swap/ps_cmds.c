/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_cmds.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pzavada <pzavada@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 13:50:01 by pzavada           #+#    #+#             */
/*   Updated: 2026/03/03 13:40:59 by pzavada          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_node **dst, t_node **src, char a)
{
	t_node	*temp;

	if (!src || !*src)
		return ;
	temp = *src;
	*src = (*src)->next;
	temp->next = *dst;
	*dst = temp;
	write(1, "p", 1);
	write(1, &a, 1);
	write(1, "\n", 1);
}

void	rotate(t_node **src, char a, int flag)
{
	t_node	*head;
	t_node	*tail;

	if (!src || !*src || !(*src)->next)
		return ;
	head = *src;
	*src = (*src)->next;
	tail = *src;
	while (tail->next)
		tail = tail->next;
	tail->next = head;
	head->next = NULL;
	if (flag)
	{
		write(1, "r", 1);
		write(1, &a, 1);
		write(1, "\n", 1);
	}
}

void	rev_rotate(t_node **src, char a, int flag)
{
	t_node	*head;
	t_node	*tail;
	t_node	*second_last;

	if (!src || !*src || !(*src)->next)
		return ;
	head = *src;
	tail = *src;
	second_last = NULL;
	while (tail->next)
	{
		second_last = tail;
		tail = tail->next;
	}
	second_last->next = NULL;
	tail->next = head;
	*src = tail;
	if (flag)
	{
		write(1, "rr", 2);
		write(1, &a, 1);
		write(1, "\n", 1);
	}
}

void	swap(t_node **src, char a)
{
	t_node	*head;
	t_node	*second;

	head = *src;
	second = (*src)->next;
	head->next = second->next;
	second->next = head;
	*src = second;
	write(1, "s", 1);
	write(1, &a, 1);
	write(1, "\n", 1);
}

void	rotate_both(t_node **a, t_node **b, int flag)
{
	if (flag == 0)
	{
		rotate(a, 'a', 0);
		rotate(b, 'b', 0);
		write(1, "rr\n", 3);
	}
	else
	{
		rev_rotate(a, 'a', 0);
		rev_rotate(b, 'b', 0);
		write(1, "rrr\n", 4);
	}
}
