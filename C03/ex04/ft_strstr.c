/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbravo- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 16:08:40 by anbravo-          #+#    #+#             */
/*   Updated: 2025/10/21 12:13:46 by anbravo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_length(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

char	*ft_strstr(char *str, char *to_find)
{
	int	length;
	int	i;
	int	j;

	length = ft_length(to_find);
	if (length == 0)
		return (str);
	i = 0;
	while (str[i])
	{
		j = 0;
		while (str[i + j] == to_find[j] && str[i + j] != '\0')
		{
			j++;
			if (j == length)
				return (&str[i]);
		}
		i++;
	}
	return (0);
}

/*int	main(void)
{
	char	str[] = "Hola que tal";
	char	to_find[] = "adios";

	printf ("%s", ft_strstr(str, to_find));
}*/
