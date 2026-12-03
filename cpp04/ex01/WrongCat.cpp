/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:40:00 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/02 23:51:04 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

#include <iostream>

WrongCat::WrongCat() : WrongAnimal()
{
	type = "WrongCat";
	std::cout << "\033[32mWrongCat default constructor called\033[0m"
			  << std::endl;
}

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other)
{
	std::cout << "\033[32mWrongCat copy constructor called\033[0m"
			  << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& other)
{
	if (this != &other)
		WrongAnimal::operator=(other);
	std::cout << "\033[33mWrongCat copy assignment operator called\033[0m"
			  << std::endl;
	return *this;
}

WrongCat::~WrongCat()
{
	std::cout << "\033[31mWrongCat destructor called\033[0m" << std::endl;
}

void WrongCat::makeSound() const
{
	std::cout << "\033[33mWrong cat meow!\033[0m" << std::endl;
}
