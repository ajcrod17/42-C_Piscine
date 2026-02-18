/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 16:24:50 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/22 14:10:05 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	j = 0;
	while (dest[i])
		i++;
	while (src[j])
		j++;
	if (size < i)
		j += size;
	else
		j += i;
	while (*src && i < (size - 1) && size != 0)
		dest[i++] = *src++;
	dest[i] = '\0';
	return (j);
}

/* int main(void)
{
	char dest1[9] = "teste ";
	char src1[] = "abc";
	char dest2[9] = "teste ";
	char src2[] = "abc";

	printf("ft_strcat :: %s :: %u :: sizeof %lu\n", dest1, 
		ft_strlcat(dest1,src1, sizeof(dest1)), sizeof(dest1));
	printf("strlcat :: %s :: %lu :: sizeof %lu\n", dest2, 
		strlcat(dest2, src2, sizeof(dest2)), sizeof(dest2));
}
 */