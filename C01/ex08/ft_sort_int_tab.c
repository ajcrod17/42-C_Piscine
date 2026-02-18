/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 17:30:53 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/17 10:17:10 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	a;
	int	b;
	int	temp;

	a = 0;
	while (a < size - 1)
	{
		b = 0;
		while (b < size - 1 - a)
		{
			if (tab[b] > tab[b + 1])
			{
				temp = tab[b];
				tab[b] = tab[b + 1];
				tab[b + 1] = temp;
			}
			b++;
		}
		a++;
	}
}

// int	main(void)
// {
// 	int tab[5] = { 1, 5, 3, 8, 2};
// 	int size = 5;
// 	ft_sort_int_tab(tab, size);
// 	if (tab[0] == 1 && tab[1] == 2 && tab[2] == 3 && tab[3] == 5 && tab[4] == 8)
// 		write(1, "Sorted\n", 7);
// 	return (0);
// }