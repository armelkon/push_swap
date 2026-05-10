/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_alg.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anhambar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 16:08:48 by anhambar          #+#    #+#             */
/*   Updated: 2026/03/22 17:10:57 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	quick_sort_base(t_quick_data *data, int low, int high)
{
	int	pivot_value;
	int	ccount;
	int	items_ra;

	pivot_value = (low + high) / 2;
	ccount = high - low + 1;
	items_ra = 0;
	while (ccount--)
	{
		if ((*data->a)->rank <= pivot_value)
			pb(data->a, data->b, data->count);
		else
		{
			ra(data->a, data->count);
			items_ra++;
		}
	}
	while (items_ra--)
		rra(data->a, data->count);
	return (pivot_value);
}

void	quick_sort(t_quick_data *data, int low, int high)
{
	int	pivot;

	if (low >= high)
		return ;
	pivot = quick_sort_base(data, low, high);
	quick_sort(data, pivot + 1, high);
	while (*data->b && (*data->b)->rank >= low)
		pa(data->a, data->b, data->count);
	quick_sort(data, low, pivot);
}
