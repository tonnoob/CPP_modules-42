/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 21:45:41 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/02 23:51:47 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include <iostream>

Animal::Animal() : type("Animal")
{
	std::cout << "\033[32mAnimal default constructor called\033[0m"
			  << std::endl;
}

Animal::Animal(const Animal& other) : type(other.type)
{
	std::cout << "\033[32mAnimal copy constructor called\033[0m" << std::endl;
}

Animal& Animal::operator=(const Animal& other)
{
	if (this != &other)
		type = other.type;
	std::cout << "Animal copy assignment operator called" << std::endl;
	return *this;
}

Animal::~Animal()
{
	std::cout << "\033[31mAnimal destructor called\033[0m" << std::endl;
}

const std::string& Animal::getType() const
{
	return type;
}

void Animal::makeSound() const
{
	std::cout << "Some generic animal sound" << std::endl;
}
