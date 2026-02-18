/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 15:18:33 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/21 14:36:18 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_case(char c) /*returns '0': symbol, '1': lower, '2': Upper, '3': number*/
{
	if ((c >= 'a' && c <= 'z'))
		return (1);
	else if (c >= 'A' && c <= 'Z')
		return (2);
	else if (c >= '0' && c <= '9')
		return (3);
	return (0);
}

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	a;
	int	b;

	i = 0;
	b = 0;
	while (str[i] != '\0')
	{
		a = ft_case(str[i]);
		if (i > 0)
			b = ft_case(str[i - 1]);
		if ((a == 1 && i == 0) || (a == 1 && b == 0))
			str[i] = str[i] - 32;
		else if (a == 2 && b != 0)
			str[i] = str[i] + 32;
		i++;
	}
	return (str);
}

/* int	main(void)
{
	char	str[] = "Ola, tudo Bem? 42PalaVras quarenta-e-Duas; cinquenta+e+uM";
	int		i;

	i = 0;
	ft_strcapitalize(str);
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
 */