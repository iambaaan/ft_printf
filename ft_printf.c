/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sael-atr <sael-atr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 19:42:30 by sael-atr          #+#    #+#             */
/*   Updated: 2026/11/14 21:07:14 by sael-atr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int     ft_check_format(char c)
{
    int     i;
    char    *format;

    format = "cspdiuxX%";
    i = 0;
    while (format[i])
    {
        if (format[i] == c)
            return (1);
        i++;
    }
    return (0);
}

void    ft_format(va_list *args , char c , int *total)
{
    if (c == 'c')
        ft_putchar(va_arg(*args , int) , total);    
    else if (c == 'p')
        ft_print_ptr(va_arg(*args , void *) , total);
    else if (c == 's')
        ft_putstr(va_arg(*args , char *) , total);
    else if (c == 'd' || c == 'i')
        ft_putnbr(va_arg(*args , int) , total);
    else if(c == 'x' || c == 'X')
    {
        if (c == 'X')
            ft_print_hex(va_arg(*args , unsigned int) , 1 , total);
        else 
            ft_print_hex(va_arg(*args , unsigned int) , 0 , total);
    }
    else if (c == '%')
        ft_putchar('%' , total);
    else if (c == 'u')
        ft_putnbr(va_arg(*args , unsigned int) , total);
}

int ft_printf(const char *s , ...)
{
    int     total = 0;
    va_list args;

    if (!s)
        return (-1);
    va_start(args , s);
    while (*s)
    {
        if (*s == '%')
        {
            s++;
            if (ft_check_format(*s))
            {
                ft_format(&args , *s , &total);
            } else 
            {
                ft_putchar( *s, &total);
            }
            s++;
        } else 
        {
            ft_putchar(*s, &total);
            s++;
        }
    }
    va_end(args);
    return (total);
}