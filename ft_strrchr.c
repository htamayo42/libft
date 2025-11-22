/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: htamayo- <htamayo-@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 14:49:18 by htamayo-          #+#    #+#             */
/*   Updated: 2025/11/22 11:41:47 by htamayo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	len;

	len = ft_strlen(s);
	while (len > 0)
	{
		if (s[len] == (char) c)
			return ((char *)&s[len]);
		len--;
	}
	if (s[len] == (char) c)
		return ((char *)&s[len]);
	return (0);
}
/*
int	main(void)
{
	printf("%s", ft_strrchr("holasato", 'a'));
}*/
