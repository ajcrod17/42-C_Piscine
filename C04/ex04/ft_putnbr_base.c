/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 12:01:01 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/24 09:44:35 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

// Validates the base string and returns its length. Returns 0 on error.
int	ft_check_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-' || base[i] == ' '
			|| (base[i] >= 9 && base[i] <= 13))
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	if (i < 2)
		return (0);
	return (i);
}

// Recursive function to print the number in the given base
void	ft_print_base(long n, char *base, int base_len)
{
	if (n >= base_len)
		ft_print_base(n / base_len, base, base_len);
	ft_putchar(base[n % base_len]);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		base_len;
	long	nb;

	base_len = ft_check_base(base);
	if (base_len == 0)
		return ;
	nb = nbr;
	if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
	}
	ft_print_base(nb, base, base_len);
}

/* int	main(void)
{
	int		nbr = 17;
	char	base[] = "0123456789abcdef";

	ft_putnbr_base(nbr, base);
	ft_putchar('\n');
	return (0);
} */
