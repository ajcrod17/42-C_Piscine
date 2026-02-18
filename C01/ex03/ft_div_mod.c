/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 14:02:26 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/17 10:06:48 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

// int	main(void)
// {
// 	int res_div;
// 	int res_mod;

// 	ft_div_mod(10, 5, &res_div, &res_mod);
// 	if (res_div == 2 && res_mod == 0)
// 		write(1, "OK\n", 3);
// 	return (0);
// }