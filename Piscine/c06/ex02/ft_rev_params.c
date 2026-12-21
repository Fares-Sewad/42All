/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsewad <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/21 20:04:41 by fsewad            #+#    #+#             */
/*   Updated: 2026/06/21 20:22:44 by fsewad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int     main(int argc, char **argv)
{
        int     i;
        int     j;

	j = 0;
	i = argc - 1;
        while (i > 0)
        {
                j = 0;
                while (argv[j - 2])
                {
                        write (1, &argv[i][j], 1);
                        j++;
                }
                write(1, "\n", 1);
                i--;
        }
        return (0);
}//	cc -Wall -Wextra -Werror 
