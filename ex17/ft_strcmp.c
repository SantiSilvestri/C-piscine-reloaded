/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasilves <sasilves@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 14:16:09 by sasilves          #+#    #+#             */
/*   Updated: 2026/05/25 17:48:00 by sasilves         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i])
	{
		if (s1[i] == '\0')
			return (0);
		i++;
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
/* 
#include <stdio.h>
#include <string.h>

int	main(void)
{
		char test1[] = { (char)200, '\0' };
		char test2[] = { (char)50, '\0' };

	char test1[] = "Hello";
	char test2[] = "Hello";

	printf("%s \n", test1);
	printf("%s \n", test2);

	ft_strcmp(test1, test2);
	printf("%d ft \n ", (ft_strcmp(test1, test2)));
	printf("%d --\n", (strcmp(test1, test2)));

	return (0);
} */