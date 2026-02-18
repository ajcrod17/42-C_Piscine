/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*    ft_strupcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 13:57:03 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/21 14:34:54 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			str[i] = str[i] - 32;
		i++;
	}
	return (str);
}

/* int	main(void)
{
	char	str1[] = "Piscine ~42";
	char	str2[] = "PiSCiNE";
	int		i;

	i = 0;
	ft_strupcase(str1);
	while (str1[i] != '\0')
	{
		write(1, &str1[i], 1);
		i++;
	}
	write(1, "\n", 1);
	ft_strupcase(str2);
	i = 0;
	while (str2[i] != '\0')
	{
		write(1, &str2[i], 1);
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
 */