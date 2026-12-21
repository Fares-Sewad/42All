/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 18:11:28 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/16 18:12:58 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_iterative_factorial(int nb)
{
	int	i;

	if (nb == 0)
		return (1);
	if (nb < 0)
		return (0);
	i = nb;
	while (nb > 1)
	{
		i = i * (nb - 1);
		nb--;
	}
	return (i);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("%d\n",ft_iterative_factorial(0)); 
} */
