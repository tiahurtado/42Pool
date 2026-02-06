/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 11:04:35 by sehurtad          #+#    #+#             */
/*   Updated: 2026/02/03 18:01:23 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	index;
	unsigned int	size_src;

	size_src = 0;
	index = 0;
	while (src[size_src] != '\0')
		size_src++;
	if (size_src == 0)
		return (0);
	while (index < size - 1 && src[index] != '\0')
	{
		dest[index] = src [index];
		index++;
	}
	dest[index] = '\0';
	return (size_src);
}
