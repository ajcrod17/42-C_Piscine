/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 15:55:45 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/24 16:40:50 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* #include <stdio.h> */

int	ft_is_prime(int nb)
{
	int	i;
	int	count;

	i = 1;
	count = 0;
	if (nb <= 1)
		return (0);
	while (i <= nb)
	{
		if (nb % i == 0)
			count++;
		i++;
	}
	if (count == 2)
		return (1);
	return (0);
}

/* int	main(void)
{
	printf("Prime 0? %d\n", ft_is_prime(0));
	printf("Prime 1? %d\n", ft_is_prime(1));
	printf("Prime 2? %d\n", ft_is_prime(2));
	printf("Prime 3? %d\n", ft_is_prime(3));
	printf("Prime 25? %d\n", ft_is_prime(20));
}
 */