/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 15:57:28 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/22 20:36:50 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_stack **a, t_stack **b)
{
	t_stack	*temp;

	if (!b ||!*b)
		return ;
	temp = *b;
	*b = (*b)->next;
	if (*b)
		(*b)->previous = NULL;
	temp->next = *a;
	if (*a)
		(*a)->previous = temp;
	(*a) = temp;
	temp->previous = NULL;
}

void	pa(t_stack **a, t_stack **b, t_count *count)
{
	push(a, b);
	count->pa++;
	count->total++;
	if (count->should_print == 1)
		write(1, "pa\n", 3);
}

void	pb(t_stack **a, t_stack **b, t_count *count)
{
	push(b, a);
	count->pb++;
	count->total++;
	if (count->should_print == 1)
		write(1, "pb\n", 3);
}
