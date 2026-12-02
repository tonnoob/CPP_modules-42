/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otton-sousa <otton-sousa@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 05:11:24 by otton-sousa       #+#    #+#             */
/*   Updated: 2026/12/02 12:44:43 by otton-sousa      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
	ClapTrap bumblebee("Bumblebee");
	ScavTrap optimus("Optimus");
	FragTrap megatron("Megatron");

	bumblebee.attack("Optimus");
	optimus.takeDamage(0);
	optimus.attack("Bumblebee");
	bumblebee.takeDamage(20);
	optimus.beRepaired(10);
	optimus.guardGate();
	megatron.highFivesGuys();
	megatron.attack("Optimus");
	optimus.takeDamage(30);
	optimus.takeDamage(150);
	optimus.attack("Bumblebee");
	return 0;
}
