/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:20:00 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/03 04:53:01 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Brain.hpp"

#include <iostream>

Dog::Dog() : AAnimal(), _brain(new Brain())
{
	type = "Dog";
	std::cout << "\033[32mDog default constructor called\033[0m" << std::endl;
}

Dog::Dog(const Dog& other)
	: AAnimal(other), _brain(new Brain(*other._brain))
{
	std::cout << "\033[32mDog copy constructor called\033[0m" << std::endl;
}

Dog& Dog::operator=(const Dog& other)
{
	if (this != &other)
	{
		AAnimal::operator=(other);
		*_brain = *other._brain;
	}
	std::cout << "\033[36mDog copy assignment operator called\033[0m"
			  << std::endl;
	return *this;
}

Dog::~Dog()
{
	std::cout << "\033[31mDog destructor called\033[0m" << std::endl;
	delete _brain;
}

bool Dog::setIdea(int index, const std::string& idea)
{
	return _brain->setIdea(index, idea);
}

bool Dog::getIdea(int index, std::string& idea) const
{
	return _brain->getIdea(index, idea);
}

void Dog::makeSound() const
{
	std::cout << "\033[36mWoof!\033[0m" << std::endl;
}
