/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/21 13:22:36 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/21 13:23:00 by fsewad           ###   ########.fr       */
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

int	ft_find_next_prime(int nb)
{
	int	i;

	i = nb + 1;
	if (nb == 1 || nb == 0 || nb == 2)
		return (2);
	if (ft_is_prime(nb) == 1)
		return (nb);
	while (i)
	{
		if (ft_is_prime(i))
			return (i);
		i++;
	}
	return (0);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("%d", ft_find_next_prime(17));
}//	cc -Wall -Wextra -Werror */
