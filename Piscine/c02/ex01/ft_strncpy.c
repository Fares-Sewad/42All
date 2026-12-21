/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/07 16:39:14 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/07 17:01:25 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}
/*
int	main(void)
{
#include <unistd.h>
#include <stdio.h>
	char	d[10];
	char	s[] = "42amman" ;
	int	n;
	int	i;

	n = 10;
	i = 0;
	ft_strncpy(d, s, n);
	while(i < n)
	{
	printf("%c", d[i]);
	i++;
	}
}*/
