/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 12:48:14 by sehurtad          #+#    #+#             */
/*   Updated: 2026/02/06 10:31:50 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	int	length;
	unsigned int	index;

	index = 0;
	length = 0;
	while (dest[length] != '\0')
	{
		length++;
	}
	while (src [index] != '\0' && index < nb)
	{
		dest[length] = src [index];
		length++;
		index++;
	}
	dest[length] = '\0';
	return (dest);
}
