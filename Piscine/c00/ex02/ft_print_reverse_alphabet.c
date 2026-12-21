/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/03 13:21:02 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/03 14:50:53 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_print_reverse_alphabet(void)
{
	char	j;

	j = 'z';
	while (j >= 'a')
	{
		write(1, &j, 1);
		j--;
	}
}
/*
int	main(void)
{
	ft_print_reverse_alphabet();
}*/
