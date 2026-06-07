/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 16:34:35 by basaad            #+#    #+#             */
/*   Updated: 2025/12/03 17:16:10 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	len;
	char	*dup_s;
	size_t	i;

	len = ft_strlen(s);
	dup_s = (char *)malloc(len + 1);
	if (!dup_s)
		return (NULL);
	i = 0;
	while (i < len)
	{
		dup_s[i] = s[i];
		i++;
	}
	dup_s[i] = '\0';
	return (dup_s);
}
