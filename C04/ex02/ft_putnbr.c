/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 18:11:39 by sehurtad          #+#    #+#             */
/*   Updated: 2026/02/03 19:09:45 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
void ft_putnbr(int nbr)
{
	char c;
	long n;

	n = nbr;	
	if (n < 0)
	{
		write (1,"-",1);
		n = -n;
	}
	if (n >= 10)
		ft_putnbr(n / 10);	
	c = n % 10 + '0';
	write(1,&c,1);

}
/*
int main(void)
{
	ft_putnbr(-2147483648);
	return (0);
}
*/
