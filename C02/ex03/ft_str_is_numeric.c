/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 10:48:22 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/21 14:32:15 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '\0')
		return (1);
	while (str[i] != '\0')
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		i++;
	}
	return (1);
}

/* int	main(void)
{
	char	*str1 = "42";
	char	*str2 = "Piscine #22";

	if (ft_str_is_numeric(str1) == 1)
		write(1, "NUM\n", 4);
	else
		write(1, "OTHER\n", 6);
	if (ft_str_is_numeric(str2) == 1)
		write(1, "NUM\n", 4);
	else
		write(1, "OTHER\n", 6);
	return (0);
}
 */