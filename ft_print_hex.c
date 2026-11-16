/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sael-atr <sael-atr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 19:42:47 by sael-atr          #+#    #+#             */
/*   Updated: 2026/11/14 19:57:50 by sael-atr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ft_printf.h"

void    ft_print_hex(unsigned long n , int flag , int *total)
{
    const char        *hexc;
    const char        *hex;
    
    hexc = "0123456789ABCDEF";
    hex = "0123456789abcdef";
    if (n >= 16)
        ft_print_hex(n / 16 , flag , total);
    if (flag)
    {    
        ft_putchar(hexc[n % 16] , total);
        (*total) += 1;
    }
    else
    {    
        ft_putchar(hex[n % 16] , total);
        (*total) += 1;
    }
}
