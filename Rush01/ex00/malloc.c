/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   malloc.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgarcia2 <mgarcia2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 13:08:04 by mgarcia2          #+#    #+#             */
/*   Updated: 2025/10/18 20:58:51 by mgarcia2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

char	*read_arguments(char *str)
{
	int		i;
	int		j;
	char	*headers;

	i = 0;
	j = 0;
	headers = (char *)malloc(17);
	while (str[i] != '\0')
	{
		if (str[i] >= '1' && str[i] <= '4')
		{
			headers[j] = str[i];
			j++;
		}
		i++;
	}
	headers[j] = '\0';
	return (headers);
}

int	main(int argc, char **argv)
{
	int		i;
	int		j;
	char	*headers;
	int		grid[4][4] = {
		{0, 0, 0, 0},
		{0, 0, 0, 0},
		{0, 0, 0, 0},
		{0, 0, 0, 0}
	};

	headers = read_arguments(argv[1]);
	printf("%s\n", headers);
	

	i = 0;
	j = 0;
	if (headers[0] == '4')
	{
		while (j < 4)
		{
			grid[j][i] = j + 1;
			j++;
		}
		
	}

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			printf("%d ", grid[i][j]);
			j++;
		}
		printf("\n");
		i++;
	}
	

	free(headers);
}
