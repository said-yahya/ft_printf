/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_int.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysaikhuj <ysaikhuj@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 19:13:30 by ysaikhuj          #+#    #+#             */
/*   Updated: 2026/02/03 19:13:35 by ysaikhuj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_putn(char c)
{
	write(1, &c, 1);
}

static int	ft_len_number(int n)
{
	int	i;

	i = 0;
	if (n == 0)
		return (1);
	if (n < 0)
		i++;
	while (n != 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

static void	ft_put_number(int n)
{
	long	nb;

	nb = n;
	if (nb < 0)
	{
		ft_putn('-');
		nb = nb * -1;
	}
	if (nb >= 10)
	{
		ft_put_number(nb / 10);
		ft_putn(nb % 10 + 48);
	}
	else
		ft_putn(nb + 48);
}

int	ft_putnbr(int n)
{
	ft_put_number(n);
	return (ft_len_number(n));
}
