/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 15:58:31 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/22 20:59:50 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack *a)
{
	int		temp_content;
	int		temp_rank;

	if (!a || !a->next)
		return ;
	temp_content = a->content;
	temp_rank = a->rank;
	a->content = a->next->content;
	a->rank = a->next->rank;
	a->next->content = temp_content;
	a->next->rank = temp_rank;
}

void	sa(t_stack *a, t_count *count)
{
	swap(a);
	count->sa++;
	count->total++;
	if (count->should_print == 1)
		write(1, "sa\n", 3);
}

void	sb(t_stack *b, t_count *count)
{
	swap(b);
	count->sb++;
	count->total++;
	if (count->should_print == 1)
		write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b, t_count *count)
{
	swap(a);
	swap(b);
	count->ss++;
	count->total++;
	if (count->should_print == 1)
		write(1, "ss\n", 3);
}
