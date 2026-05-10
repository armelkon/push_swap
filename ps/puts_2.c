/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   puts_2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 15:50:05 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/22 15:50:08 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "push_swap.h"

int	ft_puthex_ptr(uintptr_t n)
{
	char		*s;
	char		digit;
	int			count;

	count = 0;
	s = "0123456789abcdef";
	digit = s[(n % 16)];
	if (n >= 16)
	{
		count += ft_puthex_ptr(n / 16);
	}
	count++;
	ft_putchar(digit);
	return (count);
}

int	ft_putptr(void *p)
{
	uintptr_t	a;

	if (!p)
		return (ft_putstr("(nil)"));
	write(1, "0x", 2);
	a = (uintptr_t)p;
	return (ft_puthex_ptr(a) + 2);
}

int	ft_putstr(char *s)
{
	int	i;

	i = 0;
	if (!s)
	{
		return (write(1, "(null)", 6));
	}
	while (s[i])
	{
		ft_putchar(s[i]);
		i++;
	}
	return (i);
}

char	*ft_strdup(const char *s)
{
	char	*dup;
	int		i;

	dup = malloc(ft_strlen(s) + 1);
	i = 0;
	if (!dup)
		return (NULL);
	while (s[i])
	{
		dup[i] = s[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

int	ft_strncmp(const char *s1, const char *s2)
{
	int				diff;
	unsigned int	i;

	i = 0;
	diff = 0;
	while (((unsigned char)s1[i] || (unsigned char)s2[i]))
	{
		if (s1[i] != s2[i])
		{
			diff = (unsigned char)s1[i] - (unsigned char)s2[i];
			return (diff);
		}
		i++;
	}
	return (diff);
}
