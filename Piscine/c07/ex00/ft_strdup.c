/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 15:31:06 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/23 15:33:48 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <string.h>
//#include <stdio.h>
//#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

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

char	*ft_strdup(char *src)
{
	char	*sc;

	ft_strlen(src);
	if (*src == '\0')
		return (0);
	sc = malloc(sizeof(char) * ft_strlen(src) + 5);
	return (ft_strcpy(sc, src));
	return (0);
}
/*
int	main(void)
{
	printf("%s\n",ft_strdup("42amman"));
	//printf("%s\n", strdup("42amman"));
} // 	cc -Wall -Wextra -Werror	*/
