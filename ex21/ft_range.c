/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasilves <sasilves@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 14:23:11 by sasilves          #+#    #+#             */
/*   Updated: 2026/05/20 12:19:34 by sasilves         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*range;
	int	i;
	int	j;

	j = 0;
	if (min >= max)
		return (0);
	i = max - min;
	range = malloc(sizeof(int) * i);
	if (!range)
		return (0);
	while (j < i)
	{
		range[j] = min;
		min++;
		j++;
	}
	return (range);
}

/* #include <stdio.h>

int	main(void)
{
	int min;
	int max;
	int i;
	int *range;

	min = 0;
	max = 7;
	i = 0;
	range = ft_range(min, max);
	while (i < (max - min))
	{
		printf("%d ", range[i]);
		i++;
	}
	return (0);
} */