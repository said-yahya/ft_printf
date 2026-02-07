/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysaikhuj <ysaikhuj@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 19:13:11 by ysaikhuj          #+#    #+#             */
/*   Updated: 2026/02/03 19:13:13 by ysaikhuj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_address_len(unsigned long long p)
{
	int	len;

	len = 0;
	if (p == 0)
		return (1);
	while (p != 0)
	{
		p = p / 16;
		len++;
	}
	return (len);
}

static void	ft_put_hexaddress(unsigned long long p)
{
	char	*base;

	base = "0123456789abcdef";
	if (p >= 16)
	{
		ft_put_hexaddress(p / 16);
		ft_put_hexaddress(p % 16);
	}
	else
		ft_putchar(base[p]);
}

int	ft_address(unsigned long long p)
{
	int	result;

	result = 0;
	if (!p)
	{
		result = ft_putstr("(nil)");
		return (result);
	}
	result = ft_putstr("0x");
	result += ft_address_len(p);
	ft_put_hexaddress(p);
	return (result);
}
