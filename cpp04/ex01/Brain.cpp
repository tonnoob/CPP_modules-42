/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 00:30:23 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/03 00:30:27 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"
#include <iostream>

Brain::Brain()
{
	std::cout << "\033[32mBrain default constructor called\033[0m"
			  << std::endl;
}

Brain::Brain(const Brain& other)
{
	for (int i = 0; i < 100; ++i)
		ideas[i] = other.ideas[i];
	std::cout << "\033[32mBrain copy constructor called\033[0m"
			  << std::endl;
}

Brain& Brain::operator=(const Brain& other)
{
	if (this != &other)
	{
		for (int i = 0; i < 100; ++i)
			ideas[i] = other.ideas[i];
	}
	std::cout << "Brain copy assignment operator called" << std::endl;
	return *this;
}

bool Brain::setIdea(int index, const std::string& idea)
{
	if (index < 0 || index >= 100)
		return false;
	ideas[index] = idea;
	return true;
}

bool Brain::getIdea(int index, std::string& idea) const
{
	if (index < 0 || index >= 100)
		return false;
	idea = ideas[index];
	return true;
}

Brain::~Brain()
{
	std::cout << "\033[31mBrain destructor called\033[0m" << std::endl;
}