/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_unsignnbr.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcarine <delrieux.carine@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:56:26 by dcarine           #+#    #+#             */
/*   Updated: 2026/12/04 17:06:04 by dcarine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_unsignnbr(unsigned int n)
{
	long	nbr;
	char	c;
	int		count;

	nbr = n;
	count = 0;
	if (nbr >= 10)
		count += ft_putnbr_fd(nbr / 10, 1);
	nbr = nbr % 10;
	c = nbr + '0';
	write(1, &c, 1);
	count++;
	return (count);
}
