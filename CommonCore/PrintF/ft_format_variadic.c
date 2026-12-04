/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format_variadic.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcarine <delrieux.carine@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:05:47 by dcarine           #+#    #+#             */
/*   Updated: 2026/12/04 17:24:26 by dcarine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format_variadic(va_list *args, char c)
{
	if (c == 'c')
		return (ft_putchar_fd(va_arg(*args, int), 1));
	else if (c == 's')
		return (ft_putstr_fd(va_arg(*args, char *), 1));
	else if (c == 'p')
		return (ft_putptr_hexa(va_arg(*args, void *)));
	else if (c == 'd' || c == 'i')
		return (ft_putnbr_fd(va_arg(*args, int), 1));
	else if (c == 'u')
		return (ft_put_unsignnbr(va_arg(*args, int)));
	else if (c == 'x')
		return (ft_putnbr_hexa(va_arg(*args, long unsigned int), 0));
	else if (c == 'X')
		return (ft_putnbr_hexa(va_arg(*args, long unsigned int), 1));
	else if (c == '%')
		return (ft_putchar_fd('%', 1));
	return (0);
}
