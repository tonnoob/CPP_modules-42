/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:20:00 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/07 15:21:26 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Brain.hpp"

#include <iostream>

Cat::Cat() : AAnimal(), _brain(new Brain())
{
	type = "Cat";
	std::cout << "\033[32mCat default constructor called\033[0m" << std::endl;
}

Cat::Cat(const Cat& other)
	: AAnimal(other), _brain(new Brain(*other._brain))
{
	std::cout << "\033[32mCat copy constructor called\033[0m" << std::endl;
}

Cat& Cat::operator=(const Cat& other)
{
	if (this != &other)
	{
		AAnimal::operator=(other);
		*_brain = *other._brain;
	}
	std::cout << "\033[35mCat copy assignment operator called\033[0m"
			  << std::endl;
	return *this;
}

Cat::~Cat()
{
	std::cout << "\033[31mCat destructor called\033[0m" << std::endl;
	delete _brain;
}

bool Cat::setIdea(int index, const std::string& idea)
{
	return _brain->setIdea(index, idea);
}

bool Cat::getIdea(int index, std::string& idea) const
{
	return _brain->getIdea(index, idea);
}

void Cat::makeSound() const
{
	std::cout << "\033[35mMeow!\033[0m" << std::endl;
}
