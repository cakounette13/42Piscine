/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format_variadic.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcarine <delrieux.carine@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:05:47 by dcarine           #+#    #+#             */
/*   Updated: 2026/12/03 19:14:06 by dcarine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format_variadic(const char *c, va_list arg, int count)
{
	int	len;

	len = 0;
	count = 0;
	if (c[count] == 'c')
		len += ft_putchar_fd(va_arg(arg, int), 1);
	if (c[count] == 's')
		len += ft_putstr_fd(va_arg(arg, char *), 1);
	/*
	if (c[count] == 'p')
		len += ;
	if (c[count] == 'd')
		len += ;
	if (c[count] == 'i')
		len += ;
	if (c[count] == 'u')
		len += ;
	if (c[count] == 'x')
		len += ;
	if (c[count] == 'X')
		len += ;
	if (c[count] == '%')
		len += ft_putchar_fd(c, 1);
	*/
	return (len);
}
