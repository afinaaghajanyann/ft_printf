/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaghaja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 18:06:17 by afaghaja          #+#    #+#             */
/*   Updated: 2026/02/19 15:12:50 by afaghaja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>

int	ft_printf(const char *a, ...);
int	ft_putchar(char c);
int	ft_putnbr(int n);
int	ft_hex(unsigned long n, char c);
int	ft_unsigned_putnbr(unsigned int n);
int	ft_put_string(char *a);
int	ft_ppo(void *p);

#endif
