/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hex.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaghaja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 16:12:23 by afaghaja          #+#    #+#             */
/*   Updated: 2026/02/19 14:46:51 by afaghaja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_hex(unsigned long n, char c)
{
	char	*str1;
	char	*str2;
	char	a;
	int		count;

	count = 0;
	str1 = "0123456789abcdef";
	str2 = "0123456789ABCDEF";
	if (n >= 16)
		count += ft_hex(n / 16, c);
	count++;
	if (c == 'x')
		a = str1[n % 16];
	else if (c == 'X')
		a = str2[n % 16];
	write(1, &a, 1);
	return (count);
}
