/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmajdoub <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:54:54 by zmajdoub          #+#    #+#             */
/*   Updated: 2025/11/10 15:18:31 by zmajdoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	nbr_de_chiffre(long n)
{
	int	i;

	if (n == 0)
		return (1);
	i = 0;
	while (n != 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

static void	fill_digits(char *p, long nb, int i)
{
	while (nb > 0)
	{
		p[i] = (nb % 10) + '0';
		nb = nb / 10;
		i--;
	}
}

static char	*handle_zero(void)
{
	char	*p;

	p = malloc(2);
	if (!p)
		return (NULL);
	p[0] = '0';
	p[1] = '\0';
	return (p);
}

static char	*ft_itoa(int n)
{
	int		l;
	char	*p;
	long	nb;
	int		i;

	nb = n;
	if (nb == 0)
		return (handle_zero());
	l = nbr_de_chiffre(nb);
	if (nb < 0)
		l++;
	i = l - 1 ;
	p = malloc(sizeof(char) * (l + 1));
	if (!p)
		return (NULL);
	p[l] = '\0';
	if (nb < 0)
	{
		p[0] = '-';
		nb = (-1) * nb;
	}
	fill_digits(p, nb, i);
	return (p);
}

int	ft_print_nbr(int n)
{
	char	*str;
	int		len;

	str = ft_itoa(n);
	if (!str)
		return (0);
	len = ft_print_str(str);
	free(str);
	return (len);
}
