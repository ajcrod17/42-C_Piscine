/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn_test.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 10:53:16 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/15 12:17:09 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_print_combn(int n)
{
	int digits[10];
	int i;

	if (n < 1 || n > 9)
		return ;
	i = 0;
	while (i < n)
	{
		digits[i] = i;
		i++;
	}
	while (1)
	{
		i = 0;
		while (i < n)
			write(1, &"0123456789"[digits[i++]], 1);
		i = n - 1;
		while (i >= 0 && digits[i] == 9 - (n - 1 - i))
			i--;
		if (i < 0)
			break ;
		digits[i]++;
		while (i < n - 1)
		{
			digits[i + 1] = digits[i] + 1;
			i++;
		}
		if (digits[0] != 10 - n)
		write(1, ", ", 2);
	}
}

int main(void)
{
	ft_print_combn(3);
	write(1, "\n", 1);

	return (0);
}
