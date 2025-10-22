# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/15 12:31:12 by pmunoz-p          #+#    #+#              #
#    Updated: 2025/10/22 22:54:28 by pmunoz-p         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = fix

CPP = c++
FLAGS = -std=c++98 -Wall -Wextra -Werror

SRC =  Fixed.cpp main.cpp
OBJS = ${SRC:.cpp=.o}

all: ${NAME}

${NAME}: ${OBJS}
	${CPP} ${FLAGS} ${OBJS}	-o ${NAME}

clean:
	rm -f *.o

fclean: clean
	rm -f ${NAME}

re: fclean all

.PHONY: all re clean fclean