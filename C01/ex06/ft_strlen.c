/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 14:49:29 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/17 10:09:00 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *str)
{
	int	x;

	x = 0;
	while (str[x] != '\0')
		x++;
	return (x);
}

// int main(void)
// {
// 	char	*msg = "Piscine";
// 	int	l;

// 	l = ft_strlen(msg);
// 	if (l == 7)
// 		write(1, "Length OK\n", 10);
// 	return (0);
// }