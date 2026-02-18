/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 09:49:55 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/22 09:08:12 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '\0')
		return (1);
	while (str[i] != '\0')
	{
		if (!((str[i] >= 'a' && str[i] <= 'z')
				|| (str[i] >= 'A' && str[i] <= 'Z')))
			return (0);
		i++;
	}
	return (1);
}

/* int	main(void)
{
	char	*str1 = "Piscine";
	char	*str2 = "Piscine #22";

	if (ft_str_is_alpha(str1) == 1)
		write(1, "ALPHA\n", 6);
	else
		write(1, "OTHER\n", 6);
	if (ft_str_is_alpha(str2) == 1)
		write(1, "ALPHA\n", 6);
	else
		write(1, "OTHER\n", 6);
	return (0);
}
 */