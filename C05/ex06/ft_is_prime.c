/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 11:23:47 by sehurtad          #+#    #+#             */
/*   Updated: 2026/02/06 12:10:00 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_is_prime(int nb)
{
	int index = 2;

	while (index <= nb/2 || nb <= 1)
	{
		if ((nb%index == 0))
			return (0);
		index++;
	}
	return (1);
}

/*
#include <stdio.h>
int main(void)
{
	printf("%d, 2:",ft_is_prime(2));
	printf("%d, 5:",ft_is_prime(5));
	printf("%d, 10:",ft_is_prime(10));
}
*/
