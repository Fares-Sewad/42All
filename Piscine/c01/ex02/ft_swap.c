/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/06 16:21:31 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/06 16:29:30 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_swap(int *a, int *b)
{
	int	swap;

	swap = 0;
	swap = *a;
	*a = *b;
	*b = swap;
}
/*
int	main(void)
{
//#include <unistd.h>
//#include <stdio.h>

	int	a;
	int	b;

	a = 10;
	b = 5;
	printf ("\n==============\n\nbefor a = %d\nbefor b = %d\n\n", a, b);
	ft_swap(&a, &b);
	printf ("befor a = %d\nbefor b = %d\n\n", a, b);
	
	//cc -Wall -Wextra -Werror  
}*/
