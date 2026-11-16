/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_prt.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sael-atr <sael-atr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 19:42:41 by sael-atr          #+#    #+#             */
/*   Updated: 2026/11/16 18:13:10 by sael-atr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void    ft_print_ptr(void *ptr , int *total)
{
    unsigned long a = (unsigned long) ptr;
    ft_putstr("0x" , total);
    ft_print_hex(a,  0, total);
}