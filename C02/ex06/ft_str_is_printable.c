/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 12:46:30 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/21 14:34:37 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '\0')
		return (1);
	while (str[i] != '\0')
	{
		if (!((str[i] >= ' ' && str[i] <= '~')))
			return (0);
		i++;
	}
	return (1);
}

/* int	main(void)
{
	char	*str1 = "PISCINE ~42";
	char	*str2 = "PISCINE ~42\n";

	if (ft_str_is_printable(str1) == 1)
		write(1, "Printable\n", 10);
	else
		write(1, "OTHER\n", 6);
	if (ft_str_is_printable(str2) == 1)
		write(1, "Printable\n", 10);
	else
		write(1, "OTHER\n", 6);
	return (0);
}
 */