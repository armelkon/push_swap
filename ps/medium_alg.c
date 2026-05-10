/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_alg.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anhambar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 15:49:33 by anhambar          #+#    #+#             */
/*   Updated: 2026/03/22 17:32:05 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_sqrt(int n)
{
	int		sqrt;

	sqrt = 0;
	while (sqrt * sqrt < n)
		sqrt++;
	if (sqrt * sqrt == n)
		return (sqrt);
	else
		return (sqrt - 1);
}

void	get_ranks(t_stack *a)
{
	t_stack	*current;
	t_stack	*fix;
	int		rank;

	fix = a;
	while (fix)
	{
		current = a;
		rank = 0;
		while (current)
		{
			if (current->content < fix->content)
				rank++;
			current = current->next;
		}
		fix->rank = rank;
		fix = fix->next;
	}
}

void	to_b(t_stack **a, t_stack **b, t_count *count)
{
	int		k;
	int		range;

	range = ft_sqrt(stack_size(*a));
	get_ranks(*a);
	k = 0;
	while (*a)
	{
		if ((*a)->rank <= k)
		{
			pb(a, b, count);
			rb(b, count);
			k++;
		}
		else if ((*a)->rank <= k + range)
		{
			pb(a, b, count);
			k++;
		}
		else
			ra(a, count);
	}
}

int	get_position(t_stack *stack, int target)
{
	int		i;

	i = 0;
	while (stack)
	{
		if (stack->rank == target)
			return (i);
		stack = stack->next;
		i++;
	}
	return (0);
}

void	chunk_based_sorting(t_stack **a, t_stack **b, t_count *count)
{
	int		max;
	int		pos;

	to_b(a, b, count);
	max = 0;
	while (*b)
	{
		max = stack_size(*b);
		pos = get_position(*b, max - 1);
		if (pos <= max / 2)
		{
			while ((*b)->rank != max - 1)
				rb(b, count);
		}
		else
		{
			while ((*b)->rank != max - 1)
				rrb(b, count);
		}
		pa(a, b, count);
	}
}
