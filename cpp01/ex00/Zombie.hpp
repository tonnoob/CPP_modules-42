/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otton-sousa <otton-sousa@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 20:47:48 by osousa-d          #+#    #+#             */
/*   Updated: 2026/11/22 01:58:27 by otton-sousa      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_H
#define ZOMBIE_H
#include <string>

class Zombie
{
	std::string	name;
	
	public:
		Zombie(std::string name);
		~Zombie();
		
		void announce( void );
};

void randomChump( std::string name );
Zombie* newZombie( std::string name );

#endif