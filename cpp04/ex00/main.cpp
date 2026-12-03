/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 21:45:51 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/03 03:04:28 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	std::cout  << std::endl << "--- Allocs (New) ---"<< std::endl;
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	const WrongAnimal* wrong = new WrongCat();
	const WrongCat* directWrongCat = new WrongCat();

	std::cout << std::endl << "--- Tests Polimorphism ---"<< std::endl;
	std::cout << j->getType() << std::endl;
	std::cout << i->getType() << std::endl;
	i->makeSound();
	j->makeSound();
	meta->makeSound();
	std::cout << wrong->getType() << std::endl;
	wrong->makeSound();
	directWrongCat->makeSound();

	std::cout << std::endl << "--- Free (Delete) ---"<< std::endl;
	delete directWrongCat;
	delete wrong;
	delete i;
	delete j;
	delete meta;
	return 0;
}
