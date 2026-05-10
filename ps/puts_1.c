/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   puts_1.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: armelkon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 15:40:10 by armelkon          #+#    #+#             */
/*   Updated: 2026/03/22 20:38:13 by armelkon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char a)
{
	return (write(2, &a, 1));
}

int	ft_puthex_l(unsigned int n)
{
	char	*s;
	char	digit;
	int		count;

	count = 0;
	s = "0123456789abcdef";
	digit = s[(n % 16)];
	if (n >= 16)
	{
		count += ft_puthex_l(n / 16);
	}
	count++;
	ft_putchar(digit);
	return (count);
}

int	ft_puthex(unsigned int n)
{
	char	*s;
	char	digit;
	int		count;

	s = "0123456789ABCDEF";
	count = 0;
	digit = s[(n % 16)];
	if (n >= 16)
	{
		count += ft_puthex(n / 16);
	}
	count++;
	ft_putchar(digit);
	return (count);
}

int	ft_putnbr_u(unsigned int n)
{
	char	digit;
	int		count;

	count = 0;
	digit = (n % 10) + '0';
	if (n >= 10)
		count += ft_putnbr_u(n / 10);
	count++;
	ft_putchar(digit);
	return (count);
}

int	ft_putnbr(int n)
{
	char	digit;
	int		count;

	count = 0;
	if (n == -2147483648)
	{
		ft_putstr("-2147483648");
		return (11);
	}
	if (n < 0)
	{
		ft_putchar('-');
		n = -n;
		count++;
	}
	digit = (n % 10) + '0';
	if (n >= 10)
		count += ft_putnbr(n / 10);
	count++;
	ft_putchar(digit);
	return (count);
}
