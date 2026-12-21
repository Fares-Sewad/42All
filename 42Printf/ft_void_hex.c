/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_void_hex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:44:24 by fsewad            #+#    #+#             */
/*   Updated: 2026/11/24 14:44:29 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_void_hex(void *v)
{
	size_t	address;

	if (v == 0)
		return (write(1, "(nil)", 5));
	address = (size_t) v;
	write(1, "0x", 2);
	return (ft_hex_dec(address, 'x') + 2);
}

/*
int main(void)
{
int num = 42;
int n;
size_t address;

address = (size_t)&num;

printf("Pointer: %p\n", (void *)&num);
printf("Size_t:  %llX\n", (unsigned long long)address);

ft_hex_dec(address, 'x');

write(1, "\n", 1);
}*/
