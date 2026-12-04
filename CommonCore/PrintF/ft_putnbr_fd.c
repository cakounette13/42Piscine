/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcarine <delrieux.carine@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:08:48 by dcarine           #+#    #+#             */
/*   Updated: 2026/12/04 16:46:37 by dcarine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putnbr_fd(int n, int fd)
{
	long	nbr;
	char	c;
	int		count;

	nbr = n;
	count = 0;
	if (fd < 0)
	{
		return (-1);
	}
	if (nbr < 0)
	{
		nbr = -nbr;
		write(fd, "-", 1);
		count++;
	}
	if (nbr >= 10)
		count += ft_putnbr_fd(nbr / 10, fd);
	nbr = nbr % 10;
	c = nbr + '0';
	write(fd, &c, 1);
	count++;
	return (count);
}
