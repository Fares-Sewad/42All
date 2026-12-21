/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/07 12:19:52 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/07 14:33:54 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/*
int	main(void)
{
#include <unistd.h>
#include <stdio.h>

char	sou[] = "42 amman";
char	des[9];
int	j;

	printf("%s",ft_strcpy(des, sou));
	j = 0;
} 	//	cc -Wall -Wextra -Werror */
