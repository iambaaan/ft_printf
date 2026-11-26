/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_prt.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sael-atr <sael-atr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 14:38:13 by sael-atr          #+#    #+#             */
/*   Updated: 2026/11/24 14:50:48 by sael-atr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_ptr(void *ptr)
{
	int				i;
	int				x;
	unsigned long	a;

	if (!ptr)
	{
		ptr = "(nil)";
		return (ft_putstr(ptr));
	}
	i = 0;
	x = 0;
	a = (unsigned long) ptr;
	if (ft_putstr("0x") < 0)
		return (-1);
	i += 2;
	x += ft_print_hex(a, 0);
	if (x < 0)
		return (-1);
	i += x;
	return (i);
}
