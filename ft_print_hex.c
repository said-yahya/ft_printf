/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysaikhuj <ysaikhuj@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 19:12:53 by ysaikhuj          #+#    #+#             */
/*   Updated: 2026/02/03 19:12:58 by ysaikhuj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_hex_len(unsigned int n)
{
	int	len;

	len = 0;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		n = n / 16;
		len++;
	}
	return (len);
}

static void	ft_put_hexadesimal_base(unsigned int n, char *base)
{
	if (n >= 16)
	{
		ft_put_hexadesimal_base((n / 16), base);
		ft_put_hexadesimal_base((n % 16), base);
	}
	else
		ft_putchar(base[n]);
}

int	ft_puthex(unsigned int n, const char format)
{
	int		len;
	char	*base;

	if (format == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	len = ft_hex_len(n);
	ft_put_hexadesimal_base(n, base);
	return (len);
}
