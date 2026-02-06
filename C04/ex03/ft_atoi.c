/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 19:10:46 by sehurtad          #+#    #+#             */
/*   Updated: 2026/02/03 20:33:57 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int ft_strlen(char *str);
int ft_is_negative(char *str);

int ft_atoi(char *str)
{
	int i;
	int res;	
	int pos;
	
	pos = 0;
	i = 0;
	res = 0;
	
	while (str [i] == ' ' || str [i] == '+' || str [i] == '-')
	{	
		if (str [i] == '-')
			pos++;
		i++;
	}
	while (str [i] >= '0' && str [i] <= '9')
	{
		res = res * 10 + (str [i] - '0');
		i++;
	}
	if (pos % 2 == 0)
		return (res);
	return (-res);

}
/*
#include <stdio.h>
int main(void)
{
	int in = ft_atoi("234");

	printf("%d",in);
	
}*/
