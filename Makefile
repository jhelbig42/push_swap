# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jhelbig <jhelbig@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/07 14:46:57 by jhelbig           #+#    #+#              #
#    Updated: 2025/02/05 12:26:07 by jhelbig          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

SRC = create_stack.c \
		errors.c \
		ft_long_atoi.c \
		ft_split2.c \
		list_utils.c \
		push_swap.c \
		push_swap_utils.c \
		push_swap_moves.c \
		operations.c \
		operations2.c \
		is_sorted.c \
		clean_up.c \
		sort3.c \
		main.c

OBJS = $(SRC:%.c=%.o)

HEADERS = push_swap.h

LIBFT_DIR = libft

LIBFT_A = $(LIBFT_DIR)/libft.a

CC = cc

CFLAGS = -Wall -Werror -Wextra

MAKEALL = make all

MAKECLEAN = make clean

MAKEFCLEAN = make fclean

all: $(NAME)

${NAME}: ${OBJS} ${HEADERS} $(LIBFT_A)
		$(CC) -o $(NAME) $(SRC) $(CFLAGS) $(LIBFT_A)


${LIBFT_A}:
	$(MAKEALL) -C $(LIBFT_DIR)
	
clean: 
	$(MAKECLEAN) -C $(LIBFT_DIR)
	rm -f $(OBJS)
	rm -f here_doc
	rm -f outfile

fclean: clean
	$(MAKEFCLEAN) -C $(LIBFT_DIR)
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
