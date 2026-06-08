/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pzavada <pzavada@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 16:06:01 by pzavada           #+#    #+#             */
/*   Updated: 2026/02/25 19:38:10 by pzavada          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include <stdio.h>

typedef struct h_list
{
	long			value;
	struct h_list	*next;
}	t_node;

// ------->main<------- //
t_node		*lstfill(int i, int argc, char *argv[]);
t_node		*lstnew(int value);
long long	ft_atol(const char *s1);
void		free_split(char ***split);
// ------->parser<------- //
int			str_check(int argc, char *argv[]);
int			digits_check(int argc, char *argv[]);
int			sorted_check(t_node *a);
int			duplicate_check(int argc, int *list);
int			conversion(int argc, char *argv[]);
// ------->exec<------- //
void		rotations(int index_a, int index_b, t_node **a, t_node **b);
void		execute(t_node **a, t_node **b);
void		finish_rotations(int index_a, int index_b, t_node **a, t_node **b);
void		final_sort(t_node **a);
void		fill_lists(int i, int argc, char *argv[]);
// ------->alg_helper<------- //
t_node		*cheapest_node(t_node *a, t_node *b);
int			sort_three(t_node **a);
int			calc_cost(t_node *a, t_node *b, t_node *current_b);
int			is_sorted(t_node *a);
long		find_closest(t_node *a, long current_b);
// ------->helpers<------- //
long		min_num(t_node *a);
long		max_num(t_node *a);	
void		free_stack(t_node *head);
int			find_index(t_node *a, long target);
int			list_len(t_node *a);
// ------->cmds<------- //
void		rev_rotate(t_node **src, char a, int flag);
void		swap(t_node **src, char a);
void		rotate(t_node **src, char a, int flag);
void		push(t_node **dst, t_node **src, char a);
void		rotate_both(t_node **a, t_node **b, int flag);

#endif