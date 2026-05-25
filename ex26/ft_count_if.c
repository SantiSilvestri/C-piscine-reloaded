/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasilves <sasilves@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 12:20:41 by sasilves          #+#    #+#             */
/*   Updated: 2026/05/25 17:50:10 by sasilves         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_if(char **tab, int (*f)(char *))
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (tab[i] != 0)
	{
		if (f(tab[i]) == 1)
			count++;
		i++;
	}
	return (count);
}

/* #include <stdio.h>

int	is_not_empty(char *str)
{
	if (str[0] != '\0')
		return (1);
	return (0);
}

int	main(void)
{
	char *tab[] = {"Hello", "", "42", "World", "", 0};
	int result;

	result = ft_count_if(tab, is_not_empty);
	printf("Number of non-empty strings: %d\n", result);
	return (0);
} */