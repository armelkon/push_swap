/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort_helpers.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 20:53:31 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/27 17:11:17 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_2(t_stack **a, t_count *count)
{
	if (!a || !*a || !(*a)->next)
		return ;
	if ((*a)->content > (*a)->next->content)
		sa(*a, count);
}

void	sort_3_case(t_quick_data *data, int x, int y, int z)
{
	if (x > y && x < z)
		sa(*data->a, data->count);
	else if (x > y && y > z)
	{
		sa(*data->a, data->count);
		rra(data->a, data->count);
	}
	else if (x > y && x > z)
		ra(data->a, data->count);
	else if (y > z && x < z)
	{
		sa(*data->a, data->count);
		ra(data->a, data->count);
	}
	else
		rra(data->a, data->count);
}

void	sort_3(t_stack **a, t_count *count)
{
	t_quick_data	data;
	int				x;
	int				y;
	int				z;

	if (!a || !*a || !(*a)->next || !(*a)->next->next || is_sorted(*a))
		return ;
	data.a = a;
	data.count = count;
	x = (*a)->content;
	y = (*a)->next->content;
	z = (*a)->next->next->content;
	sort_3_case(&data, x, y, z);
}

void	sort_4(t_stack **a, t_stack **b, t_count *count)
{
	if (!a || !*a)
		return ;
	if (is_sorted(*a))
		return ;
	move_min_to_top(a, count);
	pb(a, b, count);
	sort_3(a, count);
	pa(a, b, count);
}

void	sort_5(t_stack **a, t_stack **b, t_count *count)
{
	if (!a || !*a)
		return ;
	if (is_sorted(*a))
		return ;
	move_min_to_top(a, count);
	pb(a, b, count);
	move_min_to_top(a, count);
	pb(a, b, count);
	sort_3(a, count);
	pa(a, b, count);
	pa(a, b, count);
}
