/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 22:38:48 by sehurtad          #+#    #+#             */
/*   Updated: 2026/02/04 23:03:34 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_iterative_factorial(int nb)
{
	int res;

	res = nb;
	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (1);
	while (nb > 1)
	{
		res = res*(nb - 1);
		nb--;
	}
	return (res);
}
/*

#include <stdio.h>
int main(void)
{
	printf("%d",ft_iterative_factorial(10));
	return (0);
}
*/
