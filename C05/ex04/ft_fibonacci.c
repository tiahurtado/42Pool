/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 23:13:57 by sehurtad          #+#    #+#             */
/*   Updated: 2026/02/06 11:04:54 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_fibonacci(int index)
{
	int res;

	res = 1;
	if (index == 0)
		return (0);
	if (index < 0)
		return (-1);
	if (index > 1)
		res = ft_fibonacci(index - 1) + ft_fibonacci(index - 2);
	return (res);
}
/*
#include <stdio.h>
int main (void)
{
	printf("%d", ft_fibonacci(10));
}
*/
