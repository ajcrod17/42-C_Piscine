/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 11:05:56 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/21 14:33:45 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '\0')
		return (1);
	while (str[i] != '\0')
	{
		if (!((str[i] >= 'A' && str[i] <= 'Z')))
			return (0);
		i++;
	}
	return (1);
}

/* int	main(void)
{
	char	*str1 = "PISCINE";
	char	*str2 = "Piscine #22";

	if (ft_str_is_uppercase(str1) == 1)
		write(1, "Upper Case\n", 11);
	else
		write(1, "OTHER\n", 6);
	if (ft_str_is_uppercase(str2) == 1)
		write(1, "Upper Case\n", 11);
	else
		write(1, "OTHER\n", 6);
	return (0);
}
 */