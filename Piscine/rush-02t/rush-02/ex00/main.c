/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zabdulja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 14:11:14 by zabdulja          #+#    #+#             */
/*   Updated: 2026/06/20 20:51:29 by zabdulja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int	check_number(char *s)
{
	int	i;

	if (!s || s[0] == '\0')
		return (0);
	i = 0;
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

char	*read_dict(char *filename)
{
	int		fd;
	int		size;
	char	*buff;

	buff = malloc(1001);
	if (!buff)
		return (NULL);
	fd = open (filename, O_RDONLY);
	if (fd == -1)
		return (NULL);
	size = read(fd, buff, 1000);
	if (size < 0)
	{
		close (fd);
		return (NULL);
	}
	buff[size] = '\0';
	return (buff);
}

int	fun2(char *dict_file, char *number)
{
	char	*dict;

	if (!check_number(number))
	{
		ft_putstr("Error\n");
		return (1);
	}
	dict = read_dict(dict_file);
	ft_putstr(dict);
	if (!dict)
	{
		ft_putstr("Dict Error\n");
		return (1);
	}
	return (0);
}

int	main(int argc, char **argv)
{
	char	*dict_file;
	char	*number;	

	if (argc == 2)
	{
		dict_file = "numbers.dict";
		number = argv[1];
	}
	else if (argc == 3)
	{
		dict_file = argv[1];
		number = argv[2];
	}
	else
	{
		ft_putstr("Error\n");
		return (1);
	}
	fun2(dict_file, number);
}
