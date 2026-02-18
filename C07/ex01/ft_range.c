/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 14:04:38 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/29 09:47:57 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

#include <stdio.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	size;
	int	*res;

	i = 0;
	if (min >= max)
		return (NULL);
	size = max - min;
	res = malloc(sizeof(*res) * size);
	while (i < size)
	{
		res[i] = min + i;
		i++;
	}
	return (res);
}

/* int	main(void)
{
	int	i = 0;
	int	r_min = -10;
	int	r_max = 10;
	int	*ptr = ft_range(r_min, r_max);

	while (i < r_max - r_min)
	{
		printf("%d, ", ptr[i]);
		i++;
	}
	free(ptr);
}
 */