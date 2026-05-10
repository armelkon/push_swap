/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 15:55:07 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/27 17:19:41 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_stack(t_stack *a)
{
	while (a)
	{
		printf("%d\n", num(a));
		a = a->next;
	}
}

t_count	*init_count(void)
{
	t_count	*count;

	count = malloc(sizeof(t_count));
	count->sa = 0;
	count->sb = 0;
	count->ss = 0;
	count->pa = 0;
	count->pb = 0;
	count->ra = 0;
	count->rb = 0;
	count->rr = 0;
	count->rra = 0;
	count->rrb = 0;
	count->rrr = 0;
	count->total = 0;
	count->should_print = 1;
	return (count);
}

static void	cleanup(t_stack **a, t_stack **b, t_count *count)
{
	ft_lstclear(a);
	ft_lstclear(b);
	free(count);
}

static int	run(char **argv, t_stack **a, t_stack **b, t_count *count)
{
	if (parsing(argv, a) == 0)
	{
		cleanup(a, b, count);
		return (1);
	}
	if (is_sorted(*a))
	{
		cleanup(a, b, count);
		return (0);
	}
	flag_parsing(argv, count, a, b);
	cleanup(a, b, count);
	return (0);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	t_count	*count;

	(void)argc;
	a = NULL;
	b = NULL;
	count = init_count();
	return (run(argv, &a, &b, count));
}
