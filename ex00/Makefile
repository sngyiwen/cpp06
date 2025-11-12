# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ysng <marvin@42.fr>                        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/13 12:43:38 by ysng              #+#    #+#              #
#    Updated: 2025/01/13 12:43:42 by ysng             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

#Name of executable
NAME = convert

#Compiler
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

#Source and Object File
SRCS = ScalarConverter.cpp main.cpp
OBJS = $(SRCS:.cpp=.o)

#Rules
all: $(NAME)

$(NAME): $(OBJS)
	@echo " ██████ ██████  ██████       ██████   ██████"
	@echo "██      ██   ██ ██   ██     ██  ████ ██      "
	@echo "██      ██████  ██████      ██ ██ ██ ███████"
	@echo "██      ██      ██          ████  ██ ██    ██" 
	@echo " ██████ ██      ██           ██████   ██████"
	@echo "\033[1m         "
	@echo "███████ ██   ██  ██████   ██████  "
	@echo "██       ██ ██  ██  ████ ██  ████ "
	@echo "█████     ███   ██ ██ ██ ██ ██ ██ "
	@echo "██       ██ ██  ████  ██ ████  ██ "
	@echo "███████ ██   ██  ██████   ██████  "
                                 
	@echo "🔗 Linking object files to create $(NAME)..."

	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)
	@echo "\033[1m✅ $(NAME) compiled successfully!\033[0m"

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@
	@echo "\033[1m📄 Compiling $<...\033[0m"
	@echo "\033[1m✔️  $< compiled successfully!\033[0m"
	@echo "\033[1m         "
	@echo "\033[1m 😎 project by @jacksng is ready 😎 \033[0m"
	@echo "\033[1m 👨🏻‍💻www.jacksng.com👨🏻‍💻 \033[0m"
	@echo "\033[1m         "

clean:
	rm -f $(OBJS)
	@echo "🧹 Object files deleted."

fclean: clean
	rm -f $(NAME)
	@echo "🧹 $(NAME) executable deleted."

re: fclean all