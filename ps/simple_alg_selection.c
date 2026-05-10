/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_alg_selection.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/21 15:14:08 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/22 20:40:14 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	selection_sort(t_stack **a, t_stack **b, t_count *count)
{
	int	size;
	int	i;

	if (!a || !*a)
		return ;
	size = stack_size(*a);
	if (size <= 5)
	{
		sort_small(a, b, count);
		return ;
	}
	i = 0;
	while (i < size)
	{
		move_min_to_top(a, count);
		pb(a, b, count);
		i++;
	}
	while (*b)
		pa(a, b, count);
}
