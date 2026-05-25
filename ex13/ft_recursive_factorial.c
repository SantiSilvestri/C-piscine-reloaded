/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasilves <sasilves@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/25 16:30:51 by sasilves          #+#    #+#             */
/*   Updated: 2026/05/25 14:35:01 by sasilves         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	if (nb < 0 || nb > 12)
		return (0);
	if (nb >= 0)
	{
		if (nb == 0)
			return (1);
		return (nb = nb * ft_recursive_factorial(nb - 1));
	}
	return (0);
}
/*

// The program takes overflow into account,
// which is why is limited to factorials up to 12.

#include <stdio.h>

int	main(void)
{
	int i = 5;
.
	printf("%d", ft_recursive_factorial(i));
	return (0);
} */