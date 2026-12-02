/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 05:11:24 by otton-sousa       #+#    #+#             */
/*   Updated: 2026/12/02 18:34:48 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main()
{
	ClapTrap bumblebee("Bumblebee");
	ScavTrap optimus("Optimus");

	bumblebee.attack("Optimus");
	optimus.takeDamage(0);
	optimus.attack("Bumblebee");
	bumblebee.takeDamage(20);
	optimus.beRepaired(10);
	optimus.guardGate();
	optimus.takeDamage(150);
	optimus.attack("Bumblebee");
	return 0;
}
