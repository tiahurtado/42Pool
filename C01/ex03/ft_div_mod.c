/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 20:02:35 by sehurtad          #+#    #+#             */
/*   Updated: 2026/01/28 14:07:33 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}
/*
#include <stdio.h>
int main(void)
{
	int prim = 10;
	int seg = 5;
	int *p = &prim;
	int *s = &seg;

	ft_div_mod(prim,seg,p,s);
	printf("Res: %d",prim);
	printf("Res: %d", seg);
}
*/
