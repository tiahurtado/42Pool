/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 10:43:23 by sehurtad          #+#    #+#             */
/*   Updated: 2026/02/03 18:06:05 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 1;
	if (str[0] >= 'a' && str[0] <= 'z')
		str [0] = str [0] - 32;
	while (str [i] != '\0')
	{
		if (str [i - 1] >= ' ' && str [i - 1] <= '/')
		{
			if (str[i] >= 'a' && str[i] <= 'z')
				str[i] = str[i] - 32;
		}
		if (str [i - 1] >= 'A' && str [i - 1] <= 'Z')
		{
			while (!(str [i] >= ' ' && str[i] <= '/') && str[i] != '\0')
			{
				if (str [i] >= 'A' && str [i] <= 'Z')
					str[i] = str[i] + 32;
				i++;
			}
		}
		i++;
	}
	return (str);
}
/*
#include <stdio.h>
int main (void)
{
	char *newStr;
	newStr = ft_strcapitalize("Salut, commen");
	printf("%s",newStr);
}
*/
