/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasilves <sasilves@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 16:00:47 by sasilves          #+#    #+#             */
/*   Updated: 2026/04/16 14:44:29 by sasilves         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

/* #include <stdio.h>

int	main(void)
{
	int	a;
	int	b;
	int div;
	int mod;
	
	a = 50;
	b = 2;
	ft_div_mod(a, b, &div, &mod);
	printf("%d \n", div);
	printf("%d \n", mod);
	return (0);
} */
