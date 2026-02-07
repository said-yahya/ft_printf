/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysaikhuj <ysaikhuj@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 19:13:55 by ysaikhuj          #+#    #+#             */
/*   Updated: 2026/02/03 19:14:03 by ysaikhuj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_unsigned_len(unsigned int n)
{
	int	len;

	len = 0;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

static void	ft_put_unsigned_number(unsigned int n)
{
	if (n >= 10)
	{
		ft_put_unsigned_number(n / 10);
		ft_put_unsigned_number(n % 10);
	}
	else
		ft_putchar(n + 48);
}

int	ft_put_unsigned(unsigned int n)
{
	ft_put_unsigned_number(n);
	return (ft_unsigned_len(n));
}
