/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sael-atr <sael-atr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 19:42:55 by sael-atr          #+#    #+#             */
/*   Updated: 2026/11/14 20:16:18 by sael-atr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void    ft_putnbr(long nb , int *total)
{
    if (nb < 10)
    {
        ft_putchar(nb + '0' , total);
        return ;
    }
    ft_putnbr(nb / 10 , total);
    ft_putnbr(nb % 10 , total);
}