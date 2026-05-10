/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_helpers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/21 14:06:54 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/22 17:21:17 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isdigit(int a)
{
	if (a >= 48 && a <= 57)
		return (1);
	return (0);
}

int	ft_atoi(const char *nptr)
{
	int	res;
	int	sign;
	int	i;

	i = 0;
	sign = 1;
	res = 0;
	while ((nptr[i] == ' ') || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '+')
		i++;
	else if (nptr[i] == '-')
	{
		i++;
		sign = -sign;
	}
	while (ft_isdigit(nptr[i]) && nptr[i])
	{
		res = res * 10 + (int)(nptr[i] - '0');
		i++;
	}
	return (res * sign);
}

size_t	ft_strlen(const char *str)
{
	size_t	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*result;
	int		i;
	int		j;

	if (!s1)
		return ((char *)(s2));
	if (!s2)
		return (NULL);
	result = malloc((ft_strlen(s1) + ft_strlen(s2)) + 1);
	if (!result)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[j])
	{
		result[i++] = s1[j++];
	}
	j = 0;
	while (s2[j])
	{
		result[i++] = s2[j++];
	}
	result[i] = '\0';
	return (result);
}

int	is_sorted(t_stack *a)
{
	while (a && a->next)
	{
		if (num(a) > num(a->next))
			return (0);
		a = a->next;
	}
	return (1);
}
