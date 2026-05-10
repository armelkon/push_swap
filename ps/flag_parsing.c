/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flag_parsing.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 16:55:54 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/22 18:56:55 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	run_quick_sort(t_stack **a, t_stack **b, t_count *count)
{
	t_quick_data	data;
	int				n;

	n = stack_size(*a);
	if (n <= 5)
	{
		sort_small(a, b, count);
		return (2);
	}
	get_ranks(*a);
	data.a = a;
	data.b = b;
	data.count = count;
	quick_sort(&data, 0, stack_size(*a) - 1);
	return (2);
}

int	get_flag(char **argv)
{
	int	i;
	int	flag;

	i = 1;
	flag = -1;
	while (argv[i])
	{
		if (ft_strncmp(argv[i], "--simple") == 0)
			flag = 0;
		else if (ft_strncmp(argv[i], "--medium") == 0)
			flag = 1;
		else if (ft_strncmp(argv[i], "--complex") == 0)
			flag = 2;
		else if (ft_strncmp(argv[i], "--adaptive") == 0)
			flag = 3;
		i++;
	}
	return (flag);
}

int	run_flag(t_quick_data *data, int flag, float disorder)
{
	if (flag == 0)
	{
		selection_sort(data->a, data->b, data->count);
		return (-1);
	}
	if (flag == 1)
	{
		chunk_based_sorting(data->a, data->b, data->count);
		return (-1);
	}
	if (flag == 2)
	{
		run_quick_sort(data->a, data->b, data->count);
		return (-1);
	}
	return (adaptive_alg(disorder, data->a, data->b, data->count));
}

int	has_bench_flag(char **argv)
{
	int	i;

	i = 1;
	while (argv[i])
	{
		if (ft_strncmp(argv[i], "--bench") == 0)
			return (1);
		i++;
	}
	return (0);
}

void	flag_parsing(char **argv, t_count *count, t_stack **a, t_stack **b)
{
	t_quick_data	data;
	int				flag;
	int				alg_type;
	float			disorder;

	data.a = a;
	data.b = b;
	data.count = count;
	disorder = compute_disorder(*a);
	flag = get_flag(argv);
	alg_type = run_flag(&data, flag, disorder);
	if (has_bench_flag(argv))
		bench(alg_type, count, disorder, flag);
}
