/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 11:05:56 by sehurtad          #+#    #+#             */
/*   Updated: 2026/02/06 12:11:21 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_sqrt(int nb)
{
	int res;

	res = 1;
	while (res <= nb)
	{
		if (res*res == nb)
			return (res);
		res++;
	}
	return (0);
}
/*
#include <stdio.h>
int main(void)
{
	printf("%d",ft_sqrt(1));
}*/
