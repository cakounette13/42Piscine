/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcarine <delrieux.carine@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:42:46 by dcarine           #+#    #+#             */
/*   Updated: 2026/12/04 12:31:28 by dcarine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int		count;
	int		i;

	i = 0;
	count = 0;
	if (!s)
		return (-1);
	va_start(args, s);
	while (s[i] != '\0')
	{
		if (s[i] == '%' && s[i + 1])
		{
			count += ft_format_variadic(&args, s[i + 1]);
			i += 2;
		}
		else
		{
			ft_putchar_fd(s[i], 1);
			i++;
			count++;
		}
	}
	va_end(args);
	return (count);
}
/*
int	main(void)
{
	char	a;
	char	*d;

	// int		b;
	// char	c;
	a = 'z';
	// b = 54;
	// c = 'A';
	d = "choco";
	ft_printf("ma fonction: c %c, s %s\n", a, d);
	printf("fonction originale: c %c, s %s\n", a, d);
	return (0);
}*/
