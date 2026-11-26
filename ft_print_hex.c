/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sael-atr <sael-atr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 14:38:07 by sael-atr          #+#    #+#             */
/*   Updated: 2026/11/22 14:38:09 by sael-atr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(unsigned long n, char flag)
{
	int	i;

	i = 0;
	if (n >= 16)
	{
		i = ft_print_hex(n / 16, flag);
		if (i < 0)
			return (-1);
	}
	if (flag == 'X')
	{
		if (ft_putchar(HEXC[n % 16]) > 0)
			i += 1;
		else
			return (-1);
	}
	else
	{
		if (ft_putchar(HEX[n % 16]) > 0)
			i += 1;
		else
			return (-1);
	}
	return (i);
}
