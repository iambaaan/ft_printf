/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sael-atr <sael-atr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 14:38:01 by sael-atr          #+#    #+#             */
/*   Updated: 2026/11/26 09:26:41 by sael-atr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static	int	ft_putnbr(long nb)
{
	if (nb < 0)
		nb = -nb;
	if (nb < 10)
	{
		if (ft_putchar(nb + '0') < 0)
			return (-1);
		else
			return (1);
	}
	if (ft_putnbr(nb / 10) < 0)
		return (-1);
	if (ft_putnbr(nb % 10) < 0)
		return (-1);
	return (1);
}

int	ft_count(long nb)
{
	int		i;
	long	n;

	n = nb;
	i = 0;
	if (n == 0)
		i = 1;
	if (n < 0)
	{
		n = -n;
		i = ft_putchar('-');
		if (i < 0)
			return (-1);
	}
	while (n)
	{
		n /= 10;
		i++;
	}
	if (ft_putnbr(nb) < 0)
		return (-1);
	return (i);
}
