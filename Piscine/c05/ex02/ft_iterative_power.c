/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 18:46:24 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/16 18:47:11 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_iterative_power(int nb, int power)
{
	int	i;

	i = nb;
	if (power == 0)
		return (1);
	if (power < 0)
		return (0);
	while (power > 1)
	{
		i = i * nb;
		power--;
	}
	return (i);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("%d",ft_iterative_power(0,987));
}	// cc -Wall -Wextra -Werror */
