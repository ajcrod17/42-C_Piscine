/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 10:56:47 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/21 14:32:50 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '\0')
		return (1);
	while (str[i] != '\0')
	{
		if (!((str[i] >= 'a' && str[i] <= 'z')))
			return (0);
		i++;
	}
	return (1);
}

/* int	main(void)
{
	char	*str1 = "piscine";
	char	*str2 = "Piscine #22";

	if (ft_str_is_lowercase(str1) == 1)
		write(1, "Small Case\n", 11);
	else
		write(1, "OTHER\n", 6);
	if (ft_str_is_lowercase(str2) == 1)
		write(1, "Small Case\n", 11);
	else
		write(1, "OTHER\n", 6);
	return (0);
}
 */