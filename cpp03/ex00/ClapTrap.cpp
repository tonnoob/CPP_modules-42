/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 05:11:18 by otton-sousa       #+#    #+#             */
/*   Updated: 2026/12/02 16:47:19 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap()
	: _name(""), _hit_points(10), _energy_points(10), _attack_damage(0)
{
	std::cout << "ClapTrap default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string const &name)
	: _name(name), _hit_points(10), _energy_points(10), _attack_damage(0)
{
	std::cout << "ClapTrap constructor (" << _name << ") called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
    : _name(other._name),
      _hit_points(other._hit_points),
      _energy_points(other._energy_points),
      _attack_damage(other._attack_damage)
{
    std::cout << "ClapTrap copy constructor called" << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    std::cout << "ClapTrap copy assignment operator called" << std::endl;
    if (this != &other)
    {
        _name = other._name;
        _hit_points = other._hit_points;
        _energy_points = other._energy_points;
        _attack_damage = other._attack_damage;
    }
    return *this;
}

ClapTrap::~ClapTrap() {
	std::cout << "ClapTrap destructor (" << _name << ") called" << std::endl;
}

void ClapTrap::attack(const std::string& target) {
	
	if (_hit_points > 0)
	{
		if (_energy_points > 0)
		{
			std::cout << "ClapTrap " << _name << " attacks " << target << ", causing " 
			  	  << _attack_damage << " points of damage!" << std::endl;
				--_energy_points;
			return ;
		}
		std::cout << "ClapTrap " << _name << " has no energy points left to attack!" << std::endl;
	}
	else
		std::cout << "ClapTrap " << _name << " has no hit points left to attack!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount) {

	if (_hit_points == 0)
	{
		std::cout << "ClapTrap " << _name << " is already dead!" << std::endl;
		return;
	}
	std::cout << "ClapTrap " << _name << " takes damage of "
			<< amount << " points!" << std::endl;
	if (amount >= _hit_points)
		_hit_points = 0;
	else
		_hit_points -= amount;
	if (_hit_points == 0)
		std::cout << "ClapTrap " << _name << " is dead!" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) {
	
	if (_hit_points > 0)
	{
		if (_energy_points > 0)
		{
			std::cout << "ClapTrap " << _name << " is repaired for " 
			  	  << amount << " points!" << std::endl;
				  --_energy_points;
				  _hit_points += amount;
			return ;
		}
		std::cout << "ClapTrap " << _name << " has no energy points left to repair!" << std::endl;
	}
	else
		std::cout << "ClapTrap " << _name << " has no hit points left to repair!" << std::endl;
}