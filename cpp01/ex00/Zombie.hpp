/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 20:47:48 by osousa-d          #+#    #+#             */
/*   Updated: 2026/11/19 23:25:20 by osousa-d         ###   ########.fr       */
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