/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eamaral- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 11:48:48 by eamaral-          #+#    #+#             */
/*   Updated: 2025/09/13 18:20:10 by dansimoe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	rush(int x, int y)
{
	int	l;
	int	c;

	if (x <= 0 || y <= 0)
		return ;
	l = 1;
	while (l <= y)
	{
		c = 1;
		while (c <= x)
		{
			if ((c == 1 || c == x) && (l == 1 || l == y))
				ft_putchar('o');
			if ((l == 1 || l == y) && 1 < c && c < x)
				ft_putchar('-');
			if ((c == 1 || c == x) && 1 < l && l < y)
				ft_putchar('|');
			if (1 < c && c < x && 1 < l && l < y)
				ft_putchar(' ');
			c++;
		}
		ft_putchar('\n');
		l++;
	}
}
