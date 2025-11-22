/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   malloc.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnageeb <mnageeb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 23:50:20 by mnageeb           #+#    #+#             */
/*   Updated: 2025/11/23 01:13:22 by mnageeb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	int		number;
	int		i;
	char	*grades;
	int		j;

	j = 0;
	i = 0;
	number = 0;
	printf("Enter your grades mother fucker : ");
	scanf("%d", &number);
	grades = malloc(number * sizeof(char));
	if (grades == NULL)
	{
		return (1);
	}
	while (i < number)
	{
		printf("enter you dump grad #%d : ", i + 1);
		scanf(" %c", &grades[i]);
		i++;
	}
	while (j < number)
	{
		printf(" %c", grades[j]);
		j++;
	}
	free(grades);
	grades = NULL;
	return (0);
}
