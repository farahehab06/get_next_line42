/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fabuassa <fabuassa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 17:54:24 by fabuassa          #+#    #+#             */
/*   Updated: 2026/12/12 17:58:17 by fabuassa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
#define GET_NEXT_LINE_BONUS_H
#include <stdlib.h>
#include <unistd.h>
#ifndef BUFFER_SIZE
# define  BUFFER_SIZE 100
#endif
char *get_next_line(int fd);
char	*ft_strjoin(char *leftbytes, char *buffer);
size_t	ft_strlen(const char *s);
char	*ft_strchr(const char *s, int c);
char	*ft_getline(char *leftbytes);
char	*get_the_rest(char *leftbytes);
#endif 