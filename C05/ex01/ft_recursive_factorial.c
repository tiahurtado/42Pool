/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 22:28:50 by sehurtad          #+#    #+#             */
/*   Updated: 2026/02/04 22:38:15 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	if (nb == 0 )
		return (1);
	if (nb < 0)
		return (0);
	if (nb > 1)
		nb = nb*ft_recursive_factorial(nb-1);
	return (nb);
}
