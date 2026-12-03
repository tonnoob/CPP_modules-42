/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:30:53 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/03 03:18:26 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

#include <string>

#include "AAnimal.hpp"

class Brain;

class Dog : public AAnimal {
		Brain* _brain;

	public:
		Dog();
		Dog(const Dog& other);
		Dog& operator=(const Dog& other);
		~Dog();

		bool setIdea(int index, const std::string& idea);
		bool getIdea(int index, std::string& idea) const;
		void makeSound() const;
};

#endif
