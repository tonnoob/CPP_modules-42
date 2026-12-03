# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/02 21:45:53 by osousa-d          #+#    #+#              #
#    Updated: 2026/12/02 21:48:59 by osousa-d         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = AAnimal

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -Wshadow -std=c++98

SRCS = main.cpp AAnimal.cpp Dog.cpp Cat.cpp WrongAnimal.cpp WrongCat.cpp Brain.cpp
OBJ_DIR = objs
OBJS = $(addprefix $(OBJ_DIR)/, $(SRCS:.cpp=.o))

all: $(NAME)

$(NAME): $(OBJS)
	@echo "⚙️ All objects were created successfully!"
	@echo "⌛ Linking project..."
	@$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)
	@echo "👍 Compiled"

$(OBJ_DIR)/%.o: %.cpp
	@mkdir -p $(dir $@)
	@$(CXX) $(CXXFLAGS) -c $< -o $@
	@echo "⚙️ Created obj: $@"

clean:
	@echo "🧹 Removed OBJs directory"
	@rm -rf $(OBJ_DIR)
	@rm -f $(SRCS:.cpp=.o)

fclean: clean
	@echo "🗑️  Removed executable"
	@rm -f $(NAME)

re: fclean all

valgrind: $(NAME)
	@echo "=== Verify leaks ==="
	valgrind --leak-check=full --show-leak-kinds=all ./$(NAME)

.PHONY: all clean fclean re valgrind
