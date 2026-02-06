/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 20:53:12 by sehurtad          #+#    #+#             */
/*   Updated: 2026/01/28 14:31:40 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_str_is_alpha(char *str)
{
	int	index;

	index = 0;
	if (str[index] == '\0')
	{
		return (0);
	}
	while (str[index] != '\0')
	{
		if (!((str[index] >= 'a') && (str[index] <= 'z')))
		{
			return (0);
		}
		index++;
	}
	return (1);
}
