/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otton-sousa <otton-sousa@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 01:46:52 by otton-sousa       #+#    #+#             */
/*   Updated: 2026/11/22 03:22:30 by otton-sousa      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP
#include <string>

class Zombie
{
	std::string	name;

	public:
		Zombie();
		~Zombie();

		void announce( void );
		void setName(std::string name);
};

Zombie* zombieHorde( int N, std::string name );

#endif
