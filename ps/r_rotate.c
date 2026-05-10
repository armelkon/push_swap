/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_rotate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 16:00:40 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/22 20:39:44 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate(t_stack **a)
{
	t_stack	*tail;

	if (!a || !*a || !(*a)->next)
		return ;
	tail = get_tail(*a);
	tail->previous->next = NULL;
	tail->previous = NULL;
	tail->next = (*a);
	(*a)->previous = tail;
	(*a) = tail;
}

void	rra(t_stack **a, t_count *count)
{
	reverse_rotate(a);
	count->rra++;
	count->total++;
	if (count->should_print == 1)
		write(1, "rra\n", 4);
}

void	rrb(t_stack **b, t_count *count)
{
	reverse_rotate(b);
	count->rrb++;
	count->total++;
	if (count->should_print == 1)
		write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b, t_count *count)
{
	reverse_rotate(a);
	reverse_rotate(b);
	count->rrr++;
	count->total++;
	if (count->should_print == 1)
		write(1, "rrr\n", 4);
}
