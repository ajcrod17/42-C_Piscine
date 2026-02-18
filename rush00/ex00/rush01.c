/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eamaral- <marvincp@42.fr>                    +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 11:48:48 by eamaral-          #+#    #+#             */
/*   Updated: 2025/09/13 18:08:45 by dansimoe         ###   ########.fr       */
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
			if ((c == 1 && l == 1) || (c > 1 && c == x && l == y && l > 1))
				ft_putchar('/');
			else if ((l == 1 && c == x) || (c == 1 && l == y && l > 1))
				ft_putchar('\\');
			else if ((1 < c && c < x) && (1 < l && l < y))
				ft_putchar(' ');
			else
				ft_putchar('*');
			c++;
		}
		ft_putchar('\n');
		l++;
	}
}
