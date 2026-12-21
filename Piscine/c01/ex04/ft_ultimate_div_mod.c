/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/06 17:41:42 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/06 17:47:15 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_ultimate_div_mod(int *a, int *b)
{
	int	bkup_a;

	bkup_a = *a;
	*a = *a / *b;
	*b = bkup_a % *b;
}
/*
int	main(void)
{
//#include <unistd.h>
//#include <stdio.h>

	int	a;
	int	b;

	a = 23;
	b = 5;
	ft_ultimate_div_mod(&a, &b);
	printf ("this is div = %d\nthis is mod = %d", a, b);
}*/
