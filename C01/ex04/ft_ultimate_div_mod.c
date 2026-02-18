/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 14:24:40 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/17 10:07:41 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	aux;

	aux = *a / *b;
	*b = *a % *b;
	*a = aux;
}

// int	main(void)
// {
// 	int	x = 20;
// 	int	y = 6;

// 	ft_ultimate_div_mod(&x, &y);
// 	if (x == 3 && y == 2)
// 		write(1, "OK\n", 3);
// 	return (0);
// }
