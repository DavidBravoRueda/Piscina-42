/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   repeat_alpha.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbravo- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 13:11:38 by anbravo-          #+#    #+#             */
/*   Updated: 2025/10/28 13:51:29 by anbravo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	j;
	int	lon;

	i = 1;
	if (argc != 2)
		write (1, "\n", 1);
	while (i < argc)
	{
		j = 0;
		while (argv[i][j])
		{
			lon = argv[i][j] - 'a' + 1;
			while (lon > 0)
			{
				write (1, &argv[i][j], 1);
				lon--;
			}
			j++;
		}
		i++;
	}
}
