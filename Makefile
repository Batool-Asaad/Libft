# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: basaad <basaad@learner.42.tech>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/02 19:37:48 by basaad            #+#    #+#              #
#    Updated: 2025/12/07 13:45:00 by basaad           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a

BONUS_SRCS = ft_lstnew.c ft_lstadd_front.c ft_lstadd_back.c ft_lstsize.c \
             ft_lstlast.c ft_lstdelone.c ft_lstclear.c ft_lstiter.c ft_lstmap.c

CC = cc
CFLAGS = -Wall -Wextra -Werror
CFILES = ft_atoi.c ft_itoa.c ft_lstnew.c ft_putendl_fd.c ft_strlcat.c ft_substr.c \
ft_bzero.c ft_lstadd_back.c ft_lstsize.c ft_putnbr_fd.c ft_strlcpy.c ft_tolower.c \
ft_calloc.c ft_lstadd_front.c ft_memchr.c ft_putstr_fd.c ft_strlen.c ft_toupper.c \
ft_isalnum.c ft_lstclear.c ft_memcmp.c ft_split.c ft_strmapi.c ft_isalpha.c \
ft_lstdelone.c ft_memcpy.c ft_strchr.c ft_strncmp.c ft_isascii.c ft_lstiter.c \
ft_memmove.c ft_strdup.c ft_strnstr.c ft_isdigit.c ft_lstlast.c ft_memset.c ft_striteri.c \
ft_strrchr.c ft_isprint.c ft_lstmap.c ft_putchar_fd.c ft_strjoin.c ft_strtrim.c

OFILES=$(CFILES:.c=.o)

BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OFILES)
	ar rcs $(NAME) $(OFILES)
bonus: $(BONUS_OBJS)
	ar rcs $(NAME) $(OBJS) $(BONUS_OBJS)

%.o: %.c libft.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OFILES)

fclean: clean
	rm -f $(NAME)

re: fclean all
.PHONY: all clean fclean re

