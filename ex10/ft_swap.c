/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasilves <sasilves@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 16:49:14 by sasilves          #+#    #+#             */
/*   Updated: 2026/05/25 14:22:17 by sasilves         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}
/* 
#include <stdio.h>

int	main(void)
{
	int a;
	int b;

	a = 4;
	b = 10;
	printf("%d %d \n", a, b);
	ft_swap(&a, &b);
	printf("%d %d \n", a, b);
} */