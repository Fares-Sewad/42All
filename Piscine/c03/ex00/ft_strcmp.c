/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 18:34:56 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/10 18:41:22 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] != '\0' || s2[i] != '\0')
	{
		if (s1[i] > s2[i] || s1[i] < s2[i])
			return (s1[i] - s2[i]);
		if ((s1[i + 1] == '\0') && (s2[i + 1] == '\0'))
			return (0);
		i++;
	}
	return (0);
}
/*
int	main(void)
{

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

	char s01[] = "";
	char s02[] = "abd";

	printf("%d", ft_strcmp(s01, s02));
	
	//int	r = strcmp(s01, s02);
	//printf("%d" , r);
} //	cc -Wall -Wextra -Werror  */
