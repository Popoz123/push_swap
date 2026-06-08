/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pzavada <pzavada@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 11:46:27 by pzavada           #+#    #+#             */
/*   Updated: 2025/11/19 14:11:16 by pzavada          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*head;

	head = *lst;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	while (head)
	{
		if (!head->next)
			break ;
		head = head->next;
	}
	head->next = new;
}
