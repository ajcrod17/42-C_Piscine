/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 17:46:47 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/25 13:48:52 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

unsigned	int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	len;

	i = 0;
	len = 0;
	while (src[len] != '\0')
		len++;
	if (size == 0)
		return (len);
	while (src[i] != '\0' && i < size - 1)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (len);
}

int	main(void)
{
	char	src[] = "Hi Pisciners";
	char	dest1[13];
	char	dest2[5];

	printf("Tamanho de \"%s\": %d\n", src, ft_strlcpy(dest1, src, 13));
	printf("Destino 1: %s\n", dest1);
	printf("Tamanho de \"%s\": %d\n", src, ft_strlcpy(dest2, src, 7));
	printf("Destino 2: %s\n", dest2);
	return (0);
}
