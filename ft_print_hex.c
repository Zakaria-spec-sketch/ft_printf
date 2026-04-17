/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmajdoub <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 14:08:46 by zmajdoub          #+#    #+#             */
/*   Updated: 2025/11/08 15:17:55 by zmajdoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_print_hex(unsigned long n, int upper)
{
	char	*base;
	int		count;

	base = "0123456789abcdef";
	if (upper)
		base = "0123456789ABCDEF";
	count = 0;
	if (n >= 16)
		count += ft_print_hex(n / 16, upper);
	count += ft_putchar(base[n % 16]);
	return (count);
}
