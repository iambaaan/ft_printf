/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sael-atr <sael-atr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 14:38:32 by sael-atr          #+#    #+#             */
/*   Updated: 2026/11/22 14:38:35 by sael-atr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(const char *str)
{
	int	i;

	i = 0;
	if (str == NULL)
		str = "(null)";
	while (*str)
	{
		if (ft_putchar(*str) > 0)
		{
			str++;
			i++;
		}
		else
			return (-1);
	}
	return (i);
}
