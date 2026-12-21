/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 17:48:49 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/23 17:56:13 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <string.h>
//#include <stdio.h>
//#include <stdlib.h>
//#include <unistd.h>

int	*ft_range(int min, int max)
{
	int		btw;
	int		i;
	char	*arr;

	i = 0;
	if (min == max || min > max)
		return (0);
	btw = (max - min) - 1;
	arr = malloc (sizeof(int) * btw);
	while (min < max)
	{
		arr[i] = min;
		min++;
		i++;
	}
	return (0);
}
/*
int	main(void)
{
	ft_range(10, 20);
}// 	cc -Wall -Wextra -Werror	*/
