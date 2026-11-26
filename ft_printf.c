/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sael-atr <sael-atr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 14:38:20 by sael-atr          #+#    #+#             */
/*   Updated: 2026/11/26 09:47:19 by sael-atr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_check_format(char c)
{
	int		i;
	char	*format;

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

static int	ft_format(va_list *args, char c)
{
	if (c == 'c')
		return (ft_putchar(va_arg(*args, int)));
	else if (c == 'p')
		return (ft_print_ptr(va_arg(*args, void *)));
	else if (c == 's')
		return (ft_putstr(va_arg(*args, char *)));
	else if (c == 'd' || c == 'i')
		return (ft_count(va_arg(*args, int)));
	else if (c == 'x' || c == 'X')
		return (ft_print_hex(va_arg(*args, unsigned int), c));
	else if (c == '%')
		return (ft_putchar('%'));
	else if (c == 'u')
		return (ft_count(va_arg(*args, unsigned int)));
	return (-1);
}

int	do_it(const char **s, va_list *args, int *x)
{
	int	i;

	i = 0;
	if (**s == '%')
	{
		(*s)++;
		if (ft_check_format(**s))
			i = ft_format(args, **s);
		else
			return (-1);
	}
	else
		i = ft_putchar(**s);
	if (i < 0)
		return (-1);
	(*x) += i;
	return (*x);
}

int	ft_printf(const char *s, ...)
{
	int		total;
	int		x;
	va_list	args;

	if (!s)
		return (-1);
	total = 0;
	va_start(args, s);
	x = 0;
	while (*s)
	{
		x = 0;
		if (do_it(&s, &args, &x) < 0)
		{
			va_end(args);
			return (-1);
		}
		total += x;
		s++;
	}
	va_end(args);
	return (total);
}
