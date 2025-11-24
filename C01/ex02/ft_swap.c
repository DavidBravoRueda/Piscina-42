/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbravo- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 09:28:28 by anbravo-          #+#    #+#             */
/*   Updated: 2025/10/10 10:30:09 by anbravo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*#include <stdio.h>*/

void	ft_swap(int *a, int *b)
{
	int	value_b;
	int	value_a;

	value_b = *a;
	value_a = *b;
	*b = value_b;
	*a = value_a;
}

/*int	main(void)
{
	int	a;
	int	b;

	a = 12;
	b = 34;
	ft_swap(&a, &b);
	printf("%d", a);
	printf("%d", b);
}*/
