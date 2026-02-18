/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 17:24:42 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/15 12:19:00 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_digits(int *tab, int n)
{
	int		i;
	char	c;

	i = 0;
	while (i < n)
	{
		c = tab[i] + '0';
		write(1, &c, 1);
		i++;
	}
	if (tab[0] != 10 - n)
		write(1, ", ", 2);
}

void	ft_print_combn(int n)
{
	int	tab[10];
	int	i;

	i = 0;
	while (i < n)
	{
		tab[i] = i;
		i++;
	}
	while (tab[0] <= 10 - n)
	{
		print_digits(tab, n);
		i = n - 1;
		tab[i]++;
		while (i > 0 && tab[i] > 9 - (n - 1 - i))
		{
			tab[i - 1]++;
			tab[i] = tab[i - 1] + 1;
			i--;
		}
	}
}

int	main(void)
{
	ft_print_combn(3);
	write(1, "\n", 1);
	return (0);
}
