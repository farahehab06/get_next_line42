/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fabuassa <fabuassa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:35:09 by fabuassa          #+#    #+#             */
/*   Updated: 2026/12/11 23:50:30 by fabuassa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
#define GET_NEXT_LINE_H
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