/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otton-sousa <otton-sousa@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 01:59:43 by otton-sousa       #+#    #+#             */
/*   Updated: 2026/11/22 03:14:05 by otton-sousa      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>

int main()
{
	int n = 5;

	Zombie* horde = zombieHorde(n, "Zombie");
	for (int i = 0; i < n; i++)
		horde[i].announce();
	delete[] horde;
	return 0;
}