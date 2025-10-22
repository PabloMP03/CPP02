# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/11 16:17:24 by pmunoz-p          #+#    #+#              #
#    Updated: 2025/10/22 22:52:21 by pmunoz-p         ###   ########.fr        #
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