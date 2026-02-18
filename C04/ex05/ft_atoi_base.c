/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 14:59:19 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/24 10:02:39 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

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

// Find the value (index) of a digit in the base
int	ft_get_val(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i] != '\0')
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

// Check for whitespace
int	ft_is_space(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

int	ft_atoi_base(char *str, char *base)
{
	int	res;
	int	sign;
	int	base_len;

	res = 0;
	sign = 1;
	base_len = ft_check_base(base);
	if (base_len == 0)
		return (0);
	while (ft_is_space(*str))
		str++;
	while (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign *= -1;
		str++;
	}
	while (ft_get_val(*str, base) != -1)
	{
		res = res * base_len + ft_get_val(*str, base);
		str++;
	}
	return (res * sign);
}

/* int main(void)
{
    char    *str = "10";

    printf("String: %s\n\n", str);

    printf("Base 2 (binário)........: %d\n", ft_atoi_base(str, "01"));
    printf("Base 10 (decimal).......: %d\n", ft_atoi_base(str, "0123456789"));
    printf("Base 16 (hexadecimal)...: %d\n",
		 ft_atoi_base(str, "0123456789abcdef"));

    return (0);
} */
