/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zasoulai <zasoulai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 10:28:36 by zasoulai          #+#    #+#             */
/*   Updated: 2024/12/30 11:53:03 by zasoulai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*ft_wach(int fd, char *hey, int *flag)
{
	char	*buff;
	char	*stock;
	ssize_t	x;

	buff = malloc(BUFFER_SIZE + 1 * sizeof(char));
	if (!buff)
		return (NULL);
	x = read(fd, buff, BUFFER_SIZE);
	if (x == -1)
		return (free(buff), NULL);
	buff[x] = '\0';
	if (x < BUFFER_SIZE)
		*flag = 1;
	if (x == 0)
		return (free(buff), stock = hey, hey = NULL, stock);
	stock = ft_strjoin(hey, buff);
	free(buff);
	return (free(hey), stock);
}

char	*hadi(char *stock)
{
	free(stock);
	return (NULL);
}

char	*get_next_line(int fd)
{
	static char	*stock[1024];
	char		*line;
	char		*tmp;
	char		*new_pos;
	int			flag;

	if (fd >= 1024 || fd < 0)
		return (NULL);
	flag = 0;
	while (1)
	{
		stock[fd] = ft_wach(fd, stock[fd], &flag);
		if (stock[fd] == NULL)
			return (NULL);
		new_pos = ft_strchr(stock[fd], '\n');
		if (new_pos || flag)
			break ;
	}
	line = ft_substr(stock[fd], 0, new_pos - stock[fd] + 1);
	tmp = stock[fd];
	stock[fd] = ft_substr(stock[fd], new_pos - stock[fd] + 1, (size_t)-1);
	if (!stock[fd] || *stock[fd] == '\0')
		stock[fd] = hadi(stock[fd]);
	return (free(tmp), line);
}
