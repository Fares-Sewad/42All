/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/21 12:16:18 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/21 12:31:54 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_is_prime(int nb)
{
	int	i;
	int	prime;

	prime = 1;
	i = nb - 1;
	if (nb == 1 || nb == 0)
		return (0);
	while (i > 1)
	{
		if (nb % i != 0)
			prime = 1;
		else
			return (0);
		i--;
	}
	return (prime);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("%d",ft_is_prime(9));
}//	cc -Wall -Wextra -Werror */
