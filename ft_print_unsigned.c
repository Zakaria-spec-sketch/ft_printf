/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmajdoub <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:59:19 by zmajdoub          #+#    #+#             */
/*   Updated: 2025/11/10 17:50:33 by zmajdoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

static int	ft_num_len(unsigned int n)
{
	int	len;

	len = 0;
	if (n == 0)
		return (1);
	while (n > 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

static void	ft_put_unsigned(unsigned int n)
{
	if (n >= 10)
	{
		ft_put_unsigned(n / 10);
		ft_put_unsigned(n % 10);
	}
	else
		ft_putchar_fd(n + '0', 1);
}

int	ft_print_unsigned(unsigned int n)
{
	int	len;

	len = ft_num_len(n);
	ft_put_unsigned(n);
	return (len);
}
