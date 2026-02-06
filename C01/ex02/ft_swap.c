/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 19:07:47 by sehurtad          #+#    #+#             */
/*   Updated: 2026/01/28 14:05:56 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_swap(int *a, int *b)
{
	int	aux;

	aux = *a;
	*a = *b;
	*b = aux;
}

/*
#include <stdio.h>
int main(void)
{
int prim= 2;
int seg= 4;
int *p = &prim;
int *s = &seg;

ft_swap(p,s);

printf("esto es %d", prim);
printf(" ,%d",seg);
}
*/
