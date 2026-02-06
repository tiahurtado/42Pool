/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 20:35:01 by sehurtad          #+#    #+#             */
/*   Updated: 2026/02/03 21:59:43 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int ft_strlen(char *str)
{
	int i;
	
	i = 0;
	while (str [i] != '\0')
		i++;
	return(i);
}

int ft_is_base(char *str)
{
	int i;
	int j;

	i = 0;
	
	while (str[i] != '\0')
	{
		if (str[i] == '+' || str[i] == '-' || str[i] <= 32)
    			return (0);
		j = i + 1;
		while (str[j] != '\0')
		{
			if (str[i] == str[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void ft_putnbr_base(int nbr, char *base)
{
    int size;
    char c;
    long n;

    size = ft_strlen(base);
    if (size < 2 || !ft_is_base(base))
        return;

    n = nbr;
    if (n < 0)
    {
        write(1, "-", 1);
        n = -n;
    }
    if (n >= size)
        ft_putnbr_base(n / size, base);
    c = base[n % size];
    write(1, &c, 1);
}

