/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 10:11:35 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/08 10:51:12 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_str_is_alpha(char *str)
{
	int	j;
	int	i;

	i = 0;
	j = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			j++;
		else if (str[i] >= 'A' && str[i] <= 'Z')
			j++;
		else
			return (0);
		i++;
	}
	return (1);
}
/*
int	main(void)
{
#include <unistd.h>
#include <stdio.h>
	char	s[] = "adw4f";

	printf("%d\n",ft_str_is_alpha(s));
}*/
