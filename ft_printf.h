/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sael-atr <sael-atr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 20:08:00 by sael-atr          #+#    #+#             */
/*   Updated: 2026/11/14 20:09:38 by sael-atr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>

int     ft_printf(const char *s, ...);
int     ft_check_format(char c);
void    ft_format(va_list *args, char c, int *total);
void    ft_putchar(char c, int *total);
void    ft_putstr(const char *str, int *total);
void    ft_putnbr(long nb, int *total);
void    ft_print_hex(unsigned long n, int flag, int *total);
void    ft_print_ptr(void *ptr, int *total);

#endif
