/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otton-sousa <otton-sousa@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 21:45:51 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/03 15:03:54 by otton-sousa      ###   ########.fr       */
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
	std::cout << std::endl << "--- Creation pluto ---" << std::endl;
	Dog* pluto = new Dog();
	pluto->setIdea(0, "Arf! Arf!");
	
	std::cout << std::endl << "--- Creation pateta ---" << std::endl;
	Dog* pateta = new Dog(*pluto);
	pateta->setIdea(1, "Wow, I'll speak");
	
	std::cout << std::endl << "--- Tests Copy Idea ---" << std::endl;
	std::string ideia;
	pluto->getIdea(0, ideia);
	std::cout << "Pluto: " << ideia << std::endl;
	pateta->getIdea(0, ideia);
	std::cout << "Pateta: " << ideia << std::endl;
	pateta->getIdea(1, ideia);
	std::cout << "Pateta: " << ideia << std::endl;

	std::cout << std::endl << "--- Tests Deep Copy ---" << std::endl;
	pateta->setIdea(0, "Without woof woof");
	pateta->getIdea(0, ideia);
	std::cout << "Pateta: " << ideia << std::endl;
	pluto->getIdea(0, ideia);
	std::cout << "Pluto: " << ideia << std::endl;

	std::cout << std::endl << std::endl << "--- Others Tests  ---" << std::endl;
	Animal *animals[4];
	animals[0] = new Dog();
	animals[1] = new Cat();
	animals[2] = new Dog();
	animals[3] = new Cat();
	for	(int i = 0; i < 4; i++)
	{
		std::cout << "Animal " << i << " is a " << animals[i]->getType() << std::endl;
		animals[i]->makeSound();
		delete animals[i];
	}

	std::cout << std::endl << "--- Delete pluto ---"<< std::endl;
	delete pluto;
	std::cout << std::endl << "--- Delete pateta ---"<< std::endl;
	delete pateta;
	return 0;
}
