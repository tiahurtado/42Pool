/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 18:16:46 by sehurtad          #+#    #+#             */
/*   Updated: 2026/01/27 19:45:09 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_str_is_numeric(char *str)
{
	int		index;

	index = 0;
	if (str[index] == '\0')
	{
		return (0);
	}
	while (str[index] != '\0')
	{
		if (!((str[index] >= '0') && (str [index] <= '9')))
		{
			return (0);
		}
		index++;
	}
	return (1);
}
