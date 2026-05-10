/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anhambar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 15:33:36 by anhambar          #+#    #+#             */
/*   Updated: 2026/03/22 19:11:08 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_flag(char *arg)
{
	if (ft_strncmp(arg, "--adaptive") == 0)
		return (1);
	if (ft_strncmp(arg, "--bench") == 0)
		return (1);
	if (ft_strncmp(arg, "--complex") == 0)
		return (1);
	if (ft_strncmp(arg, "--medium") == 0)
		return (1);
	if (ft_strncmp(arg, "--simple") == 0)
		return (1);
	return (0);
}

int	is_valid(char *num)
{
	int		i;

	i = 0;
	if (!num || !num[0])
		return (0);
	if (num[0] == '-' && num[1] == '-')
		return (0);
	if (num[i] == '+' || num[i] == '-')
		i++;
	if (num[i] == '\0' || num[i] == '+' || num[i] == '-')
		return (0);
	while (num[i])
	{
		if (!ft_isdigit(num[i]))
			return (0);
		i++;
	}
	return (1);
}

int	add_split_args(char **args, t_stack **a)
{
	int	j;

	j = 0;
	while (args[j])
	{
		if (args[j][0] != '\0')
		{
			if (!is_valid(args[j]))
			{
				write(2, "Error\n", 6);
				return (0);
			}
			ft_lstadd_back(a, ft_lstnew(ft_atoi(args[j])));
			if (is_repeated(*a))
			{
				write(2, "Error\n", 6);
				return (0);
			}
		}
		j++;
	}
	return (1);
}

static void	free_split(char **args)
{
	int	i;

	i = 0;
	while (args[i])
		free(args[i++]);
	free(args);
}

int	parsing(char **argv, t_stack **a)
{
	char	**args;
	int		i;

	i = 1;
	while (argv[i])
	{
		if (is_flag(argv[i]))
		{
			i++;
			continue ;
		}
		args = ft_split(argv[i], ' ');
		if (!add_split_args(args, a))
		{
			free_split(args);
			ft_lstclear(a);
			return (0);
		}
		i++;
		free_split(args);
	}
	return (1);
}
