/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 19:10:07 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/18 19:25:18 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_recursive_power(int nb, int power)
{
	int	i;

	i = nb;
	if (power == 0)
		return (1);
	if (power < 0)
		return (0);
	if (power > 1)
	{
		i = i * ft_recursive_power(nb, power - 1);
	}
	return (i);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("%d", ft_recursive_power(0 , 0)); 
} // cc -Wall -Wextra -Werror */
