/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: htamayo- <htamayo-@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 15:11:29 by htamayo-          #+#    #+#             */
/*   Updated: 2025/11/22 11:29:33 by htamayo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char	*cast1;
	unsigned char	*cast2;
	size_t			i;

	i = 0;
	if (!dst && !src)
		return (NULL);
	cast1 = (unsigned char *) dst;
	cast2 = (unsigned char *) src;
	while (n > i)
	{
		cast1[i] = cast2[i];
		i++;
	}
	return (dst);
}
