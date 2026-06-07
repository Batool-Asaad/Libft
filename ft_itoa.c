/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:52:30 by basaad            #+#    #+#             */
/*   Updated: 2025/12/03 17:15:27 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	num_len(long n)
{
	size_t	len;

	len = 1;
	if (n < 0)
	{
		len++;
		n = n * -1;
	}
	while (n >= 10)
	{
		len++;
		n = n / 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*result;
	size_t	len;
	long	num;
	int		i;

	num = n;
	len = num_len(num);
	result = malloc(len + 1);
	if (!result)
		return (NULL);
	i = len - 1;
	if (num == 0)
		result[i] = '0';
	if (num < 0)
	{
		result[0] = '-';
		num = num * -1;
	}
	result[len] = '\0';
	while (num > 0)
	{
		result[i--] = (num % 10) + '0';
		num = num / 10;
	}
	return (result);
}
/*int main ()
{
	int n = -128769;
	char *s = ft_itoa(n);
	printf("main result : %s", s);
}*/
