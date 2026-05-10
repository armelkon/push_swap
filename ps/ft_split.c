/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anhambar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:57:53 by anhambar          #+#    #+#             */
/*   Updated: 2026/02/10 15:42:00 by anhambar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	words_count(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (count);
}

static char	*get_word(char const *s, char c, int *it)
{
	int		i;
	int		len;
	char	*word;
	int		start;

	len = 0;
	while (s[*it] == c && s[*it])
		(*it)++;
	start = *it;
	while (s[*it] != c && s[*it])
	{
		len++;
		(*it)++;
	}
	word = (char *)malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (s[start] && s[start] != c)
		word[i++] = s[start++];
	word[i] = '\0';
	return (word);
}

static void	free_mem(char **s, int it)
{
	int	i;

	i = 0;
	while (i < it)
		free(s[i++]);
	free(s);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		word_count;
	int		i;
	int		j;

	if (!s)
		return (NULL);
	word_count = words_count(s, c);
	result = (char **)malloc(sizeof(char *) * (word_count + 1));
	if (!result)
		return (NULL);
	result[word_count] = NULL;
	i = 0;
	j = 0;
	while (s[i] && j < word_count)
	{
		result[j] = get_word(s, c, &i);
		if (!result[j])
		{
			free_mem(result, j);
			return (NULL);
		}
		j++;
	}
	return (result);
}
//
// int	main()
// {
// 	int	i;
// 	int	j;
// 	char	**b = ft_split("        g        rssfsfdrg       ", 'r');
// 	i = 0;
// 	while (b[i])
// 	{
// 		printf("%s", b[i]);
// 		printf("%s", "/");
// 		i++;
// 	}
// 	free(b);
// 	return (0);
//
// }
