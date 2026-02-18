/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/19 10:04:09 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/22 13:46:24 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	if (n == 0)
		return (0);
	while (*s1 == *s2)
	{
		if (*s1 == '\0')
			return (0);
		if (++i >= n)
			break ;
		s1++;
		s2++;
	}
	return (*(unsigned char *)s1 - *(unsigned char *)s2);
}

/* int main(void)
{
	int n = 6;
	char s1[] = "Hi 42";
	char s2[] = "Hi 42 Pisciners";

	printf("Return value ft_strncmp : %d\n", ft_strncmp(s1, s2, n));
	printf("Return value strncmp : %d\n", strncmp(s1, s2, n));
}
 */