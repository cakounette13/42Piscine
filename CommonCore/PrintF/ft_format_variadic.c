/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format_variadic.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcarine <delrieux.carine@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:05:47 by dcarine           #+#    #+#             */
/*   Updated: 2026/12/03 23:46:21 by dcarine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format_variadic(char c, va_list arg)
{
	int	len;

	len = 0;
	if (c == 'c')
		len = ft_putchar_fd(va_arg(arg, int), 1);
	if (c == 's')
		len = ft_putstr_fd(va_arg(arg, char *), 1);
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
