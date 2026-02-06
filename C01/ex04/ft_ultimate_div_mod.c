/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 20:45:24 by sehurtad          #+#    #+#             */
/*   Updated: 2026/01/28 14:09:53 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <unistd.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	auxa;
	int	auxb;

	auxa = *a;
	auxb = *b;
	*a = auxa / auxb;
	*b = auxa % auxb;
}
/*
int main(void)
{

	int prim =12 ;
	int seg =7 ;
	
	int *a = &prim;
	int *b = &seg;
	
	ft_ultimate_div_mod(*a,*b);
	prim = *a;
	seg = *b;
	printf("%d",prim);
	printf("%d",seg);
	
}
*/
