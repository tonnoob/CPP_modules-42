/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:20:00 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/02 22:30:51 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include <iostream>

Dog::Dog() : Animal()
{
	type = "Dog";
	std::cout << "\033[32mDog default constructor called\033[0m" << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other)
{
	std::cout << "\033[32mDog copy constructor called\033[0m" << std::endl;
}

Dog& Dog::operator=(const Dog& other)
{
	if (this != &other)
		Animal::operator=(other);
	std::cout << "\033[36mDog copy assignment operator called\033[0m"
			  << std::endl;
	return *this;
}

Dog::~Dog()
{
	std::cout << "\033[31mDog destructor called\033[0m" << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "\033[36mWoof!\033[0m" << std::endl;
}
