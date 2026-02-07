/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysaikhuj <ysaikhuj@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 19:12:14 by ysaikhuj          #+#    #+#             */
/*   Updated: 2026/02/05 18:52:29 by ysaikhuj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_formats(va_list args, const char format)
{
	int	printed_char;

	printed_char = 0;
	if (format == 'c')
		printed_char = ft_putchar(va_arg(args, int));
	else if (format == 's')
		printed_char = ft_putstr(va_arg(args, char *));
	else if (format == 'p')
		printed_char = ft_address(va_arg(args, unsigned long long));
	else if (format == 'd' || format == 'i')
		printed_char = ft_putnbr(va_arg(args, int));
	else if (format == 'u')
		printed_char = ft_put_unsigned(va_arg(args, unsigned int));
	else if (format == 'x' || format == 'X')
		printed_char = ft_puthex(va_arg(args, unsigned int), format);
	else if (format == '%')
		printed_char = ft_putchar('%');
	else
		return (-1);
	return (printed_char);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	size_t	i;
	int		printed_char;
	int		check;

	i = 0;
	printed_char = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%')
		{
			check = ft_formats(args, str[i + 1]);
			if (check == -1)
				return (-1);
			else
				printed_char += check;
			i++;
		}
		else
			printed_char += ft_putchar(str[i]);
		i++;
	}
	va_end(args);
	return (printed_char);
}
