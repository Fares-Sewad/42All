/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/06 18:53:45 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/07 10:05:02 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	sw;

	i = 0;
	while (i < size)
	{
		sw = tab[size - 1];
		tab[size -1] = tab[i];
		tab[i] = sw;
		size--;
		i++;
	}
}
/*
int	main(void)
{
#include <unistd.h>
#include <stdio.h>
	int	num[] = {1, 2, 3, 4, 5, 6, 7,8};
	int	size;
	int	i;

	size = 8;
	i = 0;
	
	ft_rev_int_tab(num, size);
	while(i < size)
	{
	printf("%d , ",num[i]);
	i++;
	}
}*/
