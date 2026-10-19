/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasilves <sasilves@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 14:26:24 by sasilves          #+#    #+#             */
/*   Updated: 2026/05/25 14:33:59 by sasilves         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	fact;

	fact = 1;
	if (nb < 0 || nb > 12)
		return (0);
	if (nb >= 0)
	{
		if (nb == 0)
			return (1);
		while (nb > 1)
		{
			fact = nb * fact;
			nb = nb - 1;
		}
		return (fact);
	}
	return (0);
}
