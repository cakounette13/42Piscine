/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcarine <delrieux.carine@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:42:46 by dcarine           #+#    #+#             */
/*   Updated: 2026/12/03 19:07:08 by dcarine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *s, ...)
{
	va_list	arg;
	int		count;
	int		len;

	len = 0;
	va_start(arg, s);
	count = 0;
	while (s[count] != '\0')
	{
		if (s[count] == '%')
		{
			len += ft_format_variadic(s, arg, count);
			count += 2;
		}
		else
		{
			len += ft_putchar_fd(s[count], 1);
			count++;
			len++;
		}
	}
	va_end(arg);
	return (len);
}

int	main(void)
{
	char	a;
	int		b;
	char	c;
	char	*d;

	a = 'z';
	b = 54;
	c = 'A';
	d = "choco";
	ft_printf("ma fonction: c %c, s %s", a, d);
	// ft_printf("ma fonction suite : i %i, u %u, x %x, X %X", 54, -5, c, a);
	printf("fonction originale: c %c, s %s", a, d);
	// printf("fonction originale suite : i %i, u %u, x %x, X %X", 54, -5, c,
	// a);
	return (0);
}
