/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcarine <delrieux.carine@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:13:15 by dcarine           #+#    #+#             */
/*   Updated: 2026/12/04 17:12:37 by dcarine          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H

# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_format_variadic(va_list *args, char c);
int	ft_printf(const char *s, ...);
int	ft_put_unsignnbr(unsigned int n);
int	ft_putptr_hexa(void *p);
int	ft_putchar_fd(char c, int fd);
int	ft_putnbr_fd(int n, int fd);
int	ft_putnbr_hexa(long unsigned int nbr, int upper);
int	ft_putstr_fd(char *s, int fd);
int	ft_strlen(char *str);

#endif
