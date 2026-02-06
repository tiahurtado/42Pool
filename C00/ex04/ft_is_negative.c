/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 18:10:26 by sehurtad          #+#    #+#             */
/*   Updated: 2026/01/28 12:51:25 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_is_negative(int n)
{
	char	positivo;
	char	negativo;

	positivo = 'P';
	negativo = 'N';
	if (n >= 0)
	{
		write(1, &positivo, 1);
	}
	else
	{
		write(1, &negativo, 1);
	}
}
/*
int	main(void)
{
	int pos = 2;
	int neg = -2;

	ft_is_negative(pos);
	ft_is_negative(neg);
	return (0);
}
*/
