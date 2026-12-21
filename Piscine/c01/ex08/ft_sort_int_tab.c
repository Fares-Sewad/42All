/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/07 11:05:49 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/07 11:31:04 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_sort_int_tab(int *tab, int size)
{
	int	sw;
	int	j;
	int	i;

	j = 0;
	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[i] > tab[j])
			{
				sw = tab[i];
				tab[i] = tab[j];
				tab[j] = sw;
			}
			j++;
		}
		i++;
	}
}
/*
int	main(void)
{
#include <unistd.h>
#include <stdio.h>
	int	i;
	int	size;
	int	num[] = {2, 13, -7, 53, 11, 0, 76, 33, 1};

	size = 9;
	i = 0;
	ft_sort_int_tab(num, size);

	while (i < size)
	{
		printf ("%d , ",num[i]);
		i++;
	}
}*/
