/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ppo.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaghaja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 18:23:35 by afaghaja          #+#    #+#             */
/*   Updated: 2026/02/19 14:52:17 by afaghaja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_ppo(void *p)
{
	unsigned long	s;
	int				count;

	if (!p)
		return (write(1, "(nil)", 5));
	s = (unsigned long)p;
	write(1, "0x", 2);
	count = 2;
	count += ft_hex(s, 'x');
	return (count);
}
