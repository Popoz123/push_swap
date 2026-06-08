/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pzavada <pzavada@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 16:06:19 by pzavada           #+#    #+#             */
/*   Updated: 2026/02/26 18:44:50 by pzavada          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long long	ft_atol(const char *s1);
t_node		*lstfill(int i, int argc, char *argv[]);
t_node		*lstnew(int value);
void		free_split(char ***split);

int	main(int argc, char *argv[])
{
	char	**split;
	int		i;

	if (argc < 2)
		return (0);
	if (argc > 2)
	{
		if (!str_check(argc - 1, &argv[1]))
			return (0);
		fill_lists(1, argc, argv);
	}
	i = 0;
	split = ft_split(argv[1], ' ');
	while (split && split[i])
		i++;
	if (!split || i == 0 || !str_check(i, split))
	{
		if (!split || i == 0)
			write(2, "Error\n", 6);
		free_split(&split);
		return (0);
	}
	fill_lists(0, i, split);
	free_split(&split);
	return (0);
}

t_node	*lstfill(int i, int argc, char *argv[])
{
	t_node	*new_node;
	t_node	*current;
	t_node	*head;

	head = NULL;
	current = NULL;
	new_node = NULL;
	while (i < argc)
	{
		new_node = lstnew(ft_atol(argv[i]));
		if (!new_node)
		{
			free_stack(head);
			return (NULL);
		}
		if (!head)
			head = new_node;
		else
			current->next = new_node;
		current = new_node;
		i++;
	}
	if (current)
		current->next = NULL;
	return (head);
}

long long	ft_atol(const char *s1)
{
	int			sign;
	long long	result;
	size_t		i;

	i = 0;
	sign = 1;
	result = 0;
	while ((s1[i] >= 9 && s1[i] <= 13) || s1[i] == 32)
		i++;
	if (s1[i] == '-' || s1[i] == '+')
	{
		if (s1[i] == '-')
			sign *= -1;
		i++;
	}
	while (s1[i] >= '0' && s1[i] <= '9')
	{
		result = result * 10 + (s1[i] - '0');
		i++;
	}
	return (result * sign);
}

t_node	*lstnew(int value)
{
	t_node	*new_list;

	new_list = malloc(sizeof(t_node));
	if (!new_list)
		return (NULL);
	new_list->value = value;
	new_list->next = NULL;
	return (new_list);
}

void	free_split(char ***split)
{
	int	i;

	i = 0;
	if (!split || !*split)
		return ;
	while ((*split)[i])
	{
		free((*split)[i]);
		i++;
	}
	free(*split);
	*split = NULL;
}
