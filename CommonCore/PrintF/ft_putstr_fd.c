/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcarine <delrieux.carine@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:26:49 by dcarine           #+#    #+#             */
/*   Updated: 2026/12/04 12:38:03 by dcarine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr_fd(char *s, int fd)
{
	size_t	len_str;

	if (fd < 0)
		return (0);
	if (s == NULL)
	{
		write(fd, "(null)", 6);
		return (6);
	}
	len_str = ft_strlen(s);
	write(fd, s, len_str);
	return (len_str);
}
