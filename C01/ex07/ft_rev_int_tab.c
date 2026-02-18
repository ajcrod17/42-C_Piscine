/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 16:16:25 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/19 13:02:14 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	temp;
	int	i;

	i = 0;
	while (i < size / 2)
	{
		temp = tab[i];
		tab[i] = tab[size - 1 - i];
		tab[size - 1 - i] = temp;
		i++;
	}
}

/* int	main(void)
{
int	tab[] = {1, 2, 7, 4, 5, 6};

	ft_rev_int_tab(tab, 6);
	printf("Reversed string %d %d %d %d %d %d\n", tab[0], tab[1], tab[2], tab[3], tab[4], tab[5]);
	return (0);
} */
