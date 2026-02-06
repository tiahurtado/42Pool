/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 12:39:47 by sehurtad          #+#    #+#             */
/*   Updated: 2026/01/29 13:16:04 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcat(char *dest, char *src)
{
	int	index;
	int	index2;

	index = 0;
	index2 = 0;
	while (dest [index] != '\0')
	{
		index++;
	}
	while (src[index2] != '\0')
	{
		dest[index] = src [index2];
		index++;
		index2++;
	}
	return (dest);
}
