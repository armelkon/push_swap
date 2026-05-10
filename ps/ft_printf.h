/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anhambar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 18:02:29 by anhambar          #+#    #+#             */
/*   Updated: 2026/02/17 18:03:34 by anhambar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H

# define FT_PRINTF_H
# include <unistd.h>
# include <stdarg.h>
# include <inttypes.h>

int	ft_putchar(char a);
int	ft_putstr(char *s);
int	ft_puthex(unsigned int n);
int	ft_puthex_l(unsigned int n);
int	ft_putptr(void *p);
int	ft_putnbr(int n);
int	ft_putnbr_u(unsigned int n);
int	ft_printf(const char *form, ...);

#endif
