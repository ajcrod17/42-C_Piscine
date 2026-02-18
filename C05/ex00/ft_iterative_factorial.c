/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 10:22:06 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/24 16:39:07 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* #include <stdio.h> */

int	ft_iterative_factorial(int nb)
{
	int	r;

	r = nb;
	if (nb == 0)
		return (1);
	if (nb < 0)
		return (0);
	while (nb > 1)
	{
		r *= nb - 1;
		nb--;
	}
	return (r);
}

/* int	main(void)
{
	printf("3! = %d\n", ft_iterative_factorial(3));
	printf("0! = %d\n", ft_iterative_factorial(0));
	printf("-3! = %d\n", ft_iterative_factorial(-3));
	printf("12! = %d\n", ft_iterative_factorial(12));
	return (0);
}
 */