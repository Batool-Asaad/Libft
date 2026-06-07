/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 14:02:21 by basaad            #+#    #+#             */
/*   Updated: 2025/12/03 18:11:23 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	little_size;

	little_size = ft_strlen(little);
	if (little_size == 0)
		return ((char *)big);
	i = 0;
	while (big[i] && i + little_size <= len)
	{
		if (ft_strncmp(big + i, little, little_size) == 0)
			return ((char *)(big + i));
		i++;
	}
	return (NULL);
}
