/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 10:23:44 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/24 16:39:37 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* #include <stdio.h> */

int	ft_recursive_factorial(int nb)
{
	if (nb == 0)
		return (1);
	else if (nb < 0)
		return (0);
	else
		return (nb * ft_recursive_factorial(nb - 1));
}

/* int	main(void)
{
	printf("4! = %d\n", ft_recursive_factorial(4));
	printf("0! = %d\n", ft_recursive_factorial(0));
	printf("-3! = %d\n", ft_recursive_factorial(-4));
	return (0);
}
 */