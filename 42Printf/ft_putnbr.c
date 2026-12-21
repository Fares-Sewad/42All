/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:39:37 by fsewad            #+#    #+#             */
/*   Updated: 2026/11/24 14:39:40 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	long	num;
	char	c;
	int		len;

	len = 0;
	num = n;
	if (num < 0)
	{
		write(1, "-", 1);
		num *= -1;
	}
	if (num / 10)
		len += ft_putnbr(num / 10);
	c = num % 10 + '0';
	write(1, &c, 1);
	len++;
	if (n < 0)
		len++;
	return (len);
}
