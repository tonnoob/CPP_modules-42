/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otton-sousa <otton-sousa@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 05:11:24 by otton-sousa       #+#    #+#             */
/*   Updated: 2026/12/02 12:11:07 by otton-sousa      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
	ClapTrap clapTrap("Finn");
	ClapTrap anotherClapTrap("Jake");

	clapTrap.attack("Jake");
	anotherClapTrap.takeDamage(0);
	anotherClapTrap.beRepaired(0);
	return 0;
}
