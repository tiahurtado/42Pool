/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 19:11:12 by sehurtad          #+#    #+#             */
/*   Updated: 2026/01/28 14:24:31 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	index;

	index = 0;
	while (index != n)
	{
		dest[index] = src[index];
		index++;
	}
	return (dest);
}
/*
int main(void)
{
	char *prova;
	ft_strncpy(prova,"mondongo",7);

	write(1,prova,7);
	return (0);
}*/
