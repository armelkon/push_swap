/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anhambar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 17:42:39 by anhambar          #+#    #+#             */
/*   Updated: 2026/02/24 16:13:12 by anhambar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	format_checker(char a, va_list *args)
{
	int		count;

	count = 0;
	if (a == 'c')
		count += ft_putchar((char)va_arg(*args, int));
	if (a == 's')
		count += ft_putstr((char *)va_arg(*args, char *));
	if (a == 'p')
		count += ft_putptr((void *)va_arg(*args, void *));
	if (a == 'd' || a == 'i')
		count += ft_putnbr(va_arg(*args, int));
	if (a == 'u')
		count += ft_putnbr_u(va_arg(*args, unsigned int));
	if (a == 'x')
		count += ft_puthex_l(va_arg(*args, unsigned int));
	if (a == 'X')
		count += ft_puthex(va_arg(*args, unsigned int));
	if (a == '%')
		count += write(2, "%", 1);
	return (count);
}

int	ft_printf(const char *form, ...)
{
	va_list		args;
	int			i;
	int			count;

	va_start(args, form);
	i = 0;
	count = 0;
	while (form[i])
	{
		if (form[i] == '%' && form[i + 1])
		{
			count += format_checker(form[i + 1], &args);
			i += 2;
		}
		else
		{
			count += write(2, &form[i], 1);
			i++;
		}
	}
	va_end(args);
	return (count);
}

//#include <stdio.h>

// int	main(void)
// {
// 	// ft_printf("%s fdlgjdfg %s%c", "hi!", "hey!", 'y');
// 	// printf("%c", '\n');
// 	// printf("%s gpodkgdo %s%c", "hi!", "hey!", 'y');

// 	//int b = 5;
// 	//char *t = NULL;
// 	//printf(" %s %s ", "", "-");
// 	//printf(" %p ", -1);
// 	ft_printf(" %p ", (void *)-1);
// 	return (0);
// }
