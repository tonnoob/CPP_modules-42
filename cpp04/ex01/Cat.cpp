/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:20:00 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/02 23:51:42 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include <iostream>

Cat::Cat() : Animal()
{
	type = "Cat";
	std::cout << "\033[32mCat default constructor called\033[0m" << std::endl;
}

Cat::Cat(const Cat& other) : Animal(other)
{
	std::cout << "\033[32mCat copy constructor called\033[0m" << std::endl;
}

Cat& Cat::operator=(const Cat& other)
{
	if (this != &other)
		Animal::operator=(other);
	std::cout << "\033[35mCat copy assignment operator called\033[0m"
			  << std::endl;
	return *this;
}

Cat::~Cat()
{
	std::cout << "\033[31mCat destructor called\033[0m" << std::endl;
}

void Cat::makeSound() const
{
	std::cout << "\033[35mMeow!\033[0m" << std::endl;
}
