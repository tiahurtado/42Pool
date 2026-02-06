/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 10:27:08 by sehurtad          #+#    #+#             */
/*   Updated: 2026/01/29 11:20:46 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_str_is_printable(char *str)
{
	int	index;

	index = 0;
	while (str [index] != '\0')
	{
		if (!((str [index] >= ' ') && (str [index] <= '~')))
			return (0);
		index++;
	}
	return (1);
}
