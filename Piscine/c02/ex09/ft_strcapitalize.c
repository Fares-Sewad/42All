/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 14:57:26 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/14 10:57:00 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	loop(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 65 && str[i] <= 90)
			str[i] = str[i] + 32;
		i++;
	}
}

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	j;

	loop(str);
	j = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i - 1] >= 48 && str[i - 1] <= 57)
			j++;
		else if (str[i - 1] >= 65 && str[i - 1] <= 90)
			j++;
		else if (str[i - 1] >= 97 && str[i - 1] <= 122)
			j++;
		else
			if (str[i] >= 'a' && str[i] <= 'z')
				str[i] = str[i] - 32;
		i++;
	}
	return (str);
}
/*
int	main(void)
{
#include <unistd.h>
#include <stdio.h>
	char s[] = "hi, how are yoU? 42worDs forty-tWo; fifty+and+one";

	printf("%s",ft_strcapitalize(s));
}*/
