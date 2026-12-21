/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_usign_nbr.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:40:25 by fsewad            #+#    #+#             */
/*   Updated: 2026/11/24 14:40:31 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_usign_nbr(unsigned int n)
{
	char	c;
	int		len;

	len = 0;
	if (n / 10)
		len = ft_put_usign_nbr(n / 10);
	c = n % 10 + '0';
	write(1, &c, 1);
	len++;
	return (len);
}
