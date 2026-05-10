/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_alg.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 17:08:04 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/22 16:20:16 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	compute_disorder(t_stack *a)
{
	t_stack	*i;
	t_stack	*j;
	int		mistakes;
	int		total_pairs;

	mistakes = 0;
	total_pairs = 0;
	i = a;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs++;
			if (i->content > j->content)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	if (total_pairs == 0)
		return (0);
	return ((float)mistakes / total_pairs);
}

int	adaptive_alg(float disorder, t_stack **a, t_stack **b, t_count *count)
{
	int	n;

	if (disorder < 0.2)
	{
		selection_sort(a, b, count);
		return (0);
	}
	if (disorder < 0.5)
	{
		n = stack_size(*a);
		if (n <= 5)
		{
			sort_small(a, b, count);
			return (1);
		}
		chunk_based_sorting(a, b, count);
		return (1);
	}
	return (run_quick_sort(a, b, count));
}
