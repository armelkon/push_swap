/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_helpers.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 16:02:21 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/22 18:58:41 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	num(t_stack *a)
{
	return (a->content);
}

int	stack_size(t_stack *a)
{
	t_stack	*current;
	int		count;

	count = 0;
	current = a;
	while (current)
	{
		count++;
		current = current->next;
	}
	return (count);
}

t_stack	*get_tail(t_stack *a)
{
	if (!a)
		return (NULL);
	while (a->next)
		a = a->next;
	return (a);
}
