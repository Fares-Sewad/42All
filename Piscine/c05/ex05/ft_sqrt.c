/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 20:02:01 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/20 20:02:25 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_sqrt(int nb)
{
	int	re;

	re = nb / 2;
	while (re >= 1)
	{
		if (nb == (re * re))
			return (re);
		re--;
	}
	return (0);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("%d", ft_sqrt(81));
} // cc -Wall -Wextra -Werror  */
