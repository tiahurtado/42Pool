/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 20:00:27 by sehurtad          #+#    #+#             */
/*   Updated: 2026/02/04 22:25:57 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str [i] != '\0')
		i++;
	return (i);
}

int ft_is_base(char *str)
{
	int i;
	int j;

	i = 0;
	j = 0;
	if(ft_strlen(str) < 2)
		return (0);
	while(str [i] != '\0')
	{
		j = i + 1;
		while (str [j] != '\0')
		{
			if (str [i] == str [j] || str [i] == '+' || str [i] == '-')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int ft_is_char_base(char c, char *base)
{
	int i;
	
	i=0;
	while (base)
	{
		if (base[i] == c)
			return (1);
		i++;
	}
	return (0);
	
}

int	ft_atoi_base(char *str, char *base)
{
	int len;
	int is_positivo;
	int i;
	int res;
	int index;

	len = ft_strlen(str);
	is_positivo = 0;
	i = 0;
	res = 0;
	if (!ft_is_base(base))
		return (0);

	while (str [i] != '\0')
	{
		if (str [i] == '-')
			is_positivo++;
		if	(ft_is_char_base(str[i],base))
		{
			index = 0;
			while(base[index])
			{
				if(base[index] == str [i])
				res = res + index;
				index++;			
			}
		}
		i++;
	}

	if (is_positivo % 2 == 1)
		 return(-res);
	return (res);	
}