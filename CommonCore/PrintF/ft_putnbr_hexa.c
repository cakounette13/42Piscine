/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_hexa.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcarine <delrieux.carine@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:14:29 by dcarine           #+#    #+#             */
/*   Updated: 2026/12/04 17:15:24 by dcarine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_hexa(long unsigned int nbr, int upper)
{
	char	*hex;
	int		count;
	char	c;

	count = 0;
	if (upper == 1)
		hex = "0123456789ABCDEF";
	if (upper == 0)
		hex = "0123456789abcdef";
	if (nbr / 16 != 0)
		count += ft_putnbr_hexa(nbr / 16, upper);
	c = hex[nbr % 16];
	write(1, &c, 1);
	count++;
	return (count);
}
