/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 15:59:46 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/22 15:59:51 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_stack **a)
{
	t_stack	*tail;
	t_stack	*temp;

	if (!a || !(*a) || !(*a)->next)
		return ;
	tail = get_tail(*a);
	temp = *a;
	*a = temp->next;
	(*a)->previous = NULL;
	tail->next = temp;
	temp->previous = tail;
	temp->next = NULL;
}

void	ra(t_stack **a, t_count *count)
{
	rotate(a);
	count->ra++;
	count->total++;
	if (count->should_print == 1)
		write(1, "ra\n", 3);
}

void	rb(t_stack **b, t_count *count)
{
	rotate(b);
	count->rb++;
	count->total++;
	if (count->should_print == 1)
		write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b, t_count *count)
{
	rotate(a);
	rotate(b);
	count->rr++;
	count->total++;
	if (count->should_print == 1)
		write(1, "rr\n", 3);
}
