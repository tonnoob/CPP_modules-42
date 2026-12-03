/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:30:48 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/03 02:44:17 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

#include <string>

#include "AAnimal.hpp"

class Brain;

class Cat : public AAnimal {
		Brain* _brain;

	public:
		Cat();
		Cat(const Cat& other);
		Cat& operator=(const Cat& other);
		~Cat();

		bool setIdea(int index, const std::string& idea);
		bool getIdea(int index, std::string& idea) const;
		void makeSound() const;
};

#endif
