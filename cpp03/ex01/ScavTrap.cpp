/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:16:11 by otton-sousa       #+#    #+#             */
/*   Updated: 2026/12/02 18:34:54 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap()
	: ClapTrap()
{
	_hit_points = 100;
	_energy_points = 50;
	_attack_damage = 20;
	std::cout << "ScavTrap default constructor called" << std::endl;
}

ScavTrap::ScavTrap(const std::string& name)
	: ClapTrap(name)
{
	_hit_points = 100;
	_energy_points = 50;
	_attack_damage = 20;
	std::cout << "ScavTrap constructor (" << _name << ") called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other)
	: ClapTrap(other)
{
	std::cout << "ScavTrap copy constructor (" << _name << ") called" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
	std::cout << "ScavTrap copy assignment operator (" << _name << ") called" << std::endl;
	if (this != &other)
		ClapTrap::operator=(other);
	return *this;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap destructor (" << _name << ") called" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	if (_hit_points == 0)
	{
		std::cout << "\033[31mScavTrap " << _name
				  << " is dead and cannot attack!\033[0m" << std::endl;
		return;
	}
	if (_energy_points == 0)
	{
		std::cout << "\033[33mScavTrap " << _name
				  << " has no energy points left to attack!\033[0m" << std::endl;
		return;
	}
	std::cout << "ScavTrap " << _name << " attacks " << target
			  << ", causing \033[31m" << _attack_damage << "\033[0m"
			  << " points of damage!" << std::endl;
	--_energy_points;
}

void ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << _name << " is now in \033[36mGate keeper mode\033[0m"
			  << std::endl;
}
