/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acaldeir <acaldeir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/21 16:11:59 by acaldeir          #+#    #+#             */
/*   Updated: 2025/09/22 13:58:42 by acaldeir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_strstr(char *str, char *to_find)
{
	char	*h;
	char	*n;

	if (!*to_find)
		return ((char *)(str));
	if (!*str)
		return (0);
	while (*str)
	{
		h = str;
		n = to_find;
		while (*h && *n && (*h == *n))
		{
			h++;
			n++;
		}
		if (*n == '\0')
			return ((char *)(str));
		str++;
	}
	return (0);
}

/* int main(void)
{
	char *haystack = "Piscine 42";
	char *needle = "cin";
	char *ft_result = ft_strstr(haystack, needle);
	char *result = strstr(haystack, needle);

	printf("New Function\nhaystack: %s\nneedle: %s\nfound: %s\n\n",
		haystack, needle, ft_result);
	printf("Original Function\nhaystack: %s\nneedle: %s\nfound: %s\n",	
		haystack, needle, result);
	return 0;
}
 */