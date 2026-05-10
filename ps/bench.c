/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anhambar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/21 16:07:05 by anhambar          #+#    #+#             */
/*   Updated: 2026/03/22 16:29:35 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_strategy(int alg_type, int strategy)
{
	if (alg_type == 0)
		ft_printf("[bench] stratety: Adaptive / O(n²)\n");
	else if (alg_type == 1)
		ft_printf("[bench] stratety: Adaptive / O(n√n)\n");
	else if (alg_type == 2)
		ft_printf("[bench] stratety: Adaptive / O(nlogn)\n");
	else if (strategy == 0)
		ft_printf("[bench] stratety: simple / O(n²)\n");
	else if (strategy == 1)
		ft_printf("[bench] stratety: medium / O(n√n)\n");
	else if (strategy == 2)
		ft_printf("[bench] stratety: complex / O(nlogn)\n");
}

void	bench(int alg_type, t_count *count, float disorder, int strategy)
{
	int		whole;
	int		frac;
	float	pct;

	pct = disorder * 100;
	whole = (int)pct;
	frac = (int)((pct - whole) * 100);
	if (frac < 10)
		ft_printf("[bench] disorder: %d.0%d%%\n", whole, frac);
	else
		ft_printf("[bench] disorder: %d.%d%%\n", whole, frac);
	print_strategy(alg_type, strategy);
	ft_printf("[bench] total_ops: %d\n", count->total);
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		count->sa, count->sb, count->ss, count->pa, count->pb);
	ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		count->ra, count->rb, count->rr, count->rra, count->rrb, count->rrr);
}
