/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 20:31:19 by osousa-d          #+#    #+#             */
/*   Updated: 2026/11/29 20:31:19 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
# define HUMANB_HPP

# include "Weapon.hpp"
# include <string>

class HumanB
{
	std::string name;
	Weapon* weapon;

	public:
		HumanB(const std::string& name);
		~HumanB(void);

		void setWeapon(Weapon& weapon);
		void attack(void) const;
};

#endif
