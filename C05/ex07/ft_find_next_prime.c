/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 11:09:41 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/24 16:41:23 by acaldeir         ###   ########.fr       */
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

int	ft_find_next_prime(int nb)
{
	if (nb < 2)
		return (2);
	while (!ft_is_prime(nb))
	{
		nb ++;
	}
	return (nb);
}

/* int	main(void)
{
	printf("Next Prime 0? %d\n", ft_find_next_prime(0));
	printf("Next Prime 1? %d\n", ft_find_next_prime(1));
	printf("Next Prime 2? %d\n", ft_find_next_prime(2));
	printf("Next Prime 3? %d\n", ft_find_next_prime(3));
	printf("Next Prime 20? %d\n", ft_find_next_prime(20));
}
 */