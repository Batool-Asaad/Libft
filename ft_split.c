/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 17:25:18 by basaad            #+#    #+#             */
/*   Updated: 2025/12/02 20:07:45 by basaad           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_is_sep(char c, char sep)
{
	if (c == sep)
		return (1);
	return (0);
}

static int	ft_num_of_words(char const *str, char c)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (str[i])
	{
		while (str[i] && ft_is_sep(str[i], c))
			i++;
		if (str[i] && !ft_is_sep(str[i], c))
		{
			count++;
			while (str[i] && !ft_is_sep(str[i], c))
				i++;
		}
	}
	return (count);
}

static char	*ft_word(const char *s, int start, int end)
{
	char	*result;
	int		i;

	result = malloc(end - start + 1);
	if (!result)
		return (NULL);
	i = 0;
	while (start < end)
	{
		result[i] = s[start];
		i++;
		start++;
	}
	result[i] = '\0';
	return (result);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		words_num;
	int		i;
	int		j;
	int		start;

	words_num = ft_num_of_words(s, c);
	result = malloc(8 * (words_num + 1));
	if (!result)
		return (NULL);
	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && ft_is_sep(s[i], c))
			i++;
		start = i;
		while (s[i] && !ft_is_sep(s[i], c))
			i++;
		if (i > start)
			result[j++] = ft_word(s, start, i);
	}
	result [j] = NULL;
	return (result);
}
/*int main()
{
	const char *s = "Batool1 Batool2 Batool3 Batool4 Batool5";
	char sep = ' ';
	char **res = ft_split(s, sep);
	int i = 0;
	printf("Main result : \n");
	while (res[i])
	{
		printf("%s\n", res[i]);
		i++;
	}
}*/
