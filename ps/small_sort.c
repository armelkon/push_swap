/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 20:51:11 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/22 20:52:38 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_small(t_stack **a, t_stack **b, t_count *count)
{
	int		size;

	if (!a || !*a)
		return ;
	if (is_sorted(*a))
		return ;
	size = stack_size(*a);
	if (size == 2)
		sort_2(a, count);
	else if (size == 3)
		sort_3(a, count);
	else if (size == 4)
		sort_4(a, b, count);
	else if (size == 5)
		sort_5(a, b, count);
}
