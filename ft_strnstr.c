/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: htamayo- <htamayo-@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 10:27:30 by htamayo-          #+#    #+#             */
/*   Updated: 2025/11/12 11:31:03 by htamayo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t n)
{
	size_t	c;

	if (*needle == '\0')
	{
		return ((char *)haystack);
	}
	c = ft_strlen(needle);
	while (*haystack && c <= n)
	{
		if (ft_strncmp(haystack, needle, c) == 0)
		{
			return ((char *)haystack);
		}
		haystack++;
		n--;
	}
	return (NULL);
}
