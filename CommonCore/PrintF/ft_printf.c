/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcarine <delrieux.carine@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:42:46 by dcarine           #+#    #+#             */
/*   Updated: 2026/12/02 18:02:07 by dcarine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *s, ...)
{
	va_list	arg;
	int		test;
	int		i;

	i = 0;
	va_start(arg, s);
	while (s[i] != '\0')
	{
		if (s[i] == '%')
		{
			test = va_arg(arg, int);
			write(1, &test, 1);
			i += 2;
		}
		write(1, &s[i], 1);
		i++;
	}
	va_end(arg);
	return (0);
}

int	main(void)
{
	ft_printf("string %c\n", 'Z');
	return (0);
}
