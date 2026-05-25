/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_foreach.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasilves <sasilves@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 11:32:51 by sasilves          #+#    #+#             */
/*   Updated: 2026/05/25 12:17:22 by sasilves         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	i;

	i = 0;
	while (i < length)
	{
		f(tab[i]);
		i++;
	}
}

/* #include <stdio.h>

void	print_int(int n)
{
	n = n * 2;
	printf("%d , ", n);
}

int	main(void)
{
	int	tab[5] = {10, 20, 30, 40, 50};
	int	i;

	i = 0;
	printf("Antes: ");
	while (i < 5)
	{
		printf("%d , ", tab[i]);
		i++;
	}
	
	printf("\nDespues: ");
	ft_foreach(tab, 5, print_int);
	printf("\n");
	return (0);
} */