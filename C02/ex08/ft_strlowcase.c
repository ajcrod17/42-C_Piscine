/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 15:09:41 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/21 14:35:34 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] = str[i] + 32;
		i++;
	}
	return (str);
}

/* int	main(void)
{
	char	str1[] = "PISCINE ~42";
	char	str2[] = "PiSCiNE";
	int		i;

	i = 0;
	ft_strlowcase(str1);
	while (str1[i] != '\0')
	{
		write(1, &str1[i], 1);
		i++;
	}
	write(1, "\n", 1);
	ft_strlowcase(str2);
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