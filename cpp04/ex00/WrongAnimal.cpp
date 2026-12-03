/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:40:00 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/02 23:51:15 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

#include <iostream>

WrongAnimal::WrongAnimal() : type("WrongAnimal")
{
	std::cout << "\033[32mWrongAnimal default constructor called\033[0m"
			  << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& other) : type(other.type)
{
	std::cout << "\033[32mWrongAnimal copy constructor called\033[0m"
			  << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
	if (this != &other)
		type = other.type;
	std::cout << "\033[33mWrongAnimal copy assignment operator called\033[0m"
			  << std::endl;
	return *this;
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "\033[31mWrongAnimal destructor called\033[0m" << std::endl;
}

const std::string& WrongAnimal::getType() const
{
	return type;
}

void WrongAnimal::makeSound() const
{
	std::cout << "\033[33mSome wrong animal sound\033[0m" << std::endl;
}
