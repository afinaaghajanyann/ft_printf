/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaghaja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 17:43:07 by afaghaja          #+#    #+#             */
/*   Updated: 2026/02/18 19:23:57 by afaghaja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	helper(char c, va_list args)
{
	if (c == 'c')
		return (ft_putchar(va_arg(args, int)));
	else if (c == 's')
		return (ft_put_string(va_arg(args, char *)));
	else if (c == 'd')
		return (ft_putnbr(va_arg(args, int)));
	else if (c == 'i')
		return (ft_putnbr(va_arg(args, int)));
	else if (c == 'u')
		return (ft_unsigned_putnbr(va_arg(args, int)));
	else if (c == 'x' || c == 'X')
		return (ft_min_hex(va_arg(args, int), c));
	else if (c == 'p')
		return (ft_ppo(va_arg(args, void *)));
	else if (c == '%')
		return (ft_return_percent(va_arg(args, int)));
	return (0);
}

int	ft_printf(const char *a, ...)
{
	va_list	args;
	int		count;
	int		i;

	count = 0;
	i = 0;
	va_start(args, a);
	while (a[i])
	{
		if (a[i] == '%' && a[i + 1])
		{
			count += helper(a[i + 1], args);
			i++;
		}
		else
		{
			write(1, &a[i], 1);
			count++;
		}
		i++;
	}
	va_end(args);
	return (count);
}
