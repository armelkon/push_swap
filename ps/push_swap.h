/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 15:56:03 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/22 21:04:30 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <stddef.h>
# include <stdarg.h>
# include <inttypes.h>

typedef struct stack
{
	int				content;
	int				rank;
	struct stack	*previous;
	struct stack	*next;
}	t_stack;

typedef struct ops
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	int		total;
	int		should_print;
}	t_count;

typedef struct s_quick_data
{
	t_stack	**a;
	t_stack	**b;
	t_count	*count;
}	t_quick_data;

void	ft_lstadd_back(t_stack **lst, t_stack *new);
void	ft_lstadd_front(t_stack **lst, t_stack *new);
t_stack	*ft_lstnew(int content);
void	ft_lstdelone(t_stack *lst);
void	ft_lstclear(t_stack **lst);
int		stack_size(t_stack *a);
t_stack	*get_tail(t_stack *a);
void	sa(t_stack *a, t_count *count);
void	sb(t_stack *b, t_count *count);
void	ss(t_stack *a, t_stack *b, t_count *count);
void	pa(t_stack **a, t_stack **b, t_count *count);
void	pb(t_stack **a, t_stack **b, t_count *count);
void	rra(t_stack **a, t_count *count);
void	rrb(t_stack **b, t_count *count);
void	rrr(t_stack **a, t_stack **b, t_count *count);
void	ra(t_stack **a, t_count *count);
void	rb(t_stack **b, t_count *count);
void	rr(t_stack **a, t_stack **b, t_count *count);
void	print_stack(t_stack *a); // to delete
int		is_sorted(t_stack *a);
void	selection_sort(t_stack **a, t_stack **b, t_count *count);
int		num(t_stack *a);
void	chunk_based_sorting(t_stack **a, t_stack **b, t_count *count);
void	get_ranks(t_stack *a);
int		quick_sort_base(t_quick_data *data, int low, int high);
void	quick_sort(t_quick_data *data, int low, int high);
void	sort_small(t_stack **a, t_stack **b, t_count *count);
void	sort_5(t_stack **a, t_stack **b, t_count *count);
void	sort_4(t_stack **a, t_stack **b, t_count *count);
void	sort_3(t_stack **a, t_count *count);
void	sort_2(t_stack **a, t_count *count);
void	move_min_to_top(t_stack **a, t_count *count);
int		find_min_pos(t_stack *a);
size_t	ft_strlen(const char *str);
char	*ft_strjoin(char const *s1, char const *s2);
int		ft_isdigit(int a);
char	**ft_split(char const *s, char c);
int		ft_atoi(const char *nptr);
int		parsing(char **argv, t_stack **a);
float	compute_disorder(t_stack *a);
int		adaptive_alg(float disorder, t_stack **a, t_stack **b, t_count *count);
int		ft_putchar(char a);
int		ft_putstr(char *s);
int		ft_puthex(unsigned int n);
int		ft_puthex_l(unsigned int n);
int		ft_putptr(void *p);
int		ft_putnbr(int n);
int		ft_putnbr_u(unsigned int n);
int		ft_printf(const char *form, ...);
int		ft_strncmp(const char *s1, const char *s2);
char	*ft_strdup(const char *s);
void	bench(int alg_type, t_count *count, float disorder, int strategy);
void	flag_parsing(char **argv, t_count *count, t_stack **a, t_stack **b);
int		run_quick_sort(t_stack **a, t_stack **b, t_count *count);
int		is_repeated(t_stack *a);

#endif
