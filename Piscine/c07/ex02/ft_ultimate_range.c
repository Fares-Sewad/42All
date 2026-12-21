/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 18:29:58 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/23 18:30:00 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	t;

	i = 0;
	t = min;
	if (min == max || min > max)
		return (0);
	*range = malloc(sizeof(int) * (max - min + 1));
	while (min < max)
	{
		(*range)[i] = min;
		min++;
		i++;
	}
	return (max - t);
}

int	main(void)
{
	//int *ar2 = malloc(sizeof(int) * (11));
	int *ar;
	printf("%d",ft_ultimate_range(&ar, 10, 20)); 
	
}// 	cc -Wall -Wextra -Werror	
