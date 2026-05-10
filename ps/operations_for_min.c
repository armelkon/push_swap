/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_for_min.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 20:47:48 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/22 21:05:42 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_pos(t_stack *a)
{
	int		pos;
	int		min_pos;
	int		min_value;

	pos = 0;
	min_pos = 0;
	min_value = a->content;
	while (a)
	{
		if (a->content < min_value)
		{
			min_value = a->content;
			min_pos = pos;
		}
		a = a->next;
		pos++;
	}
	return (min_pos);
}

void	move_min_to_top(t_stack **a, t_count *count)
{
	int		size;
	int		min_pos;
	int		reverse;

	if (!a || !*a)
		return ;
	size = stack_size(*a);
	min_pos = find_min_pos(*a);
	if (min_pos <= size / 2)
	{
		while (min_pos-- > 0)
			ra(a, count);
	}
	else
	{
		reverse = size - min_pos;
		while (reverse-- > 0)
			rra(a, count);
	}
}
