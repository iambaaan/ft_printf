/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sael-atr <sael-atr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 19:42:52 by sael-atr          #+#    #+#             */
/*   Updated: 2026/11/16 18:09:36 by sael-atr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void    ft_putstr(const char *str , int *total)
{
    int     i;

    i = 0;
    if (str == NULL)
        str = "(null)";
    while (*str)
    {
        write(1 , str , 1);
        str++;
        i++;
    }
    (*total) += i;
}