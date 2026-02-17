/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unsigned_putnbr.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaghaja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 21:26:09 by afaghaja          #+#    #+#             */
/*   Updated: 2026/02/17 20:24:52 by afaghaja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>

int	ft_unsigned_putnbr(int n)
{
	char	c;
	int		count;

	count = 0;
	if (n > 9)
		ft_putnbr(n / 10);
	c = (n % 10) + '0';
	count++;
	write(1, &c, 1);
	return (count);
}
