/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 23:08:55 by sehurtad          #+#    #+#             */
/*   Updated: 2026/02/04 23:12:50 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_recursive_power(int nb, int power)
{
	if(power < 0)
		return (0);
	if (power == 0)
		return (1);
	if (power > 1)
		nb = nb*ft_recursive_power(nb,power - 1);
	return (nb);
	
}
