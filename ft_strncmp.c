/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpm.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: htamayo- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 07:58:27 by htamayo-          #+#    #+#             */
/*   Updated: 2025/11/12 09:43:48 by htamayo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while ((s1[i] || s2[i]) && i < n)
	{
		if (s1[i] == s2[i])
			i++;
		else
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
	}
	return (0);
}
/*
int	main(void)
{
	char s1[] = "aaaaaaaaaaaa";
	char s2[] = "aaaaaaaaaahorametocamentarlodecirloamienespañol";
	unsigned int n = 15;
	printf("%d", ft_strncmp(s1, s2, n));
}*/
