/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/19 11:46:53 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/22 13:56:46 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	char	*p_dest;
	char	*p_src;

	p_dest = dest;
	p_src = src;
	while (*p_dest)
		p_dest++;
	while (nb && *p_src)
	{
		*p_dest++ = *p_src++;
		nb--;
	}
	*p_dest = '\0';
	return (dest);
}

/* int main(void)
{
	char s1[20] = "Hi ";
	char s2[] = "World!";
	int n;

	n = 5;
	printf("%s\n", s1);
	ft_strncat(s1, s2, n);
	printf("%s\n", s1);
}
 */