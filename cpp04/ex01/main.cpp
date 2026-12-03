/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 21:45:51 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/03 05:36:30 by osousa-d         ###   ########.fr       */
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

	std::cout << std::endl << "--- Others Tests  ---" << std::endl;
// 	Criar um array de ponteiros Animal* contendo metade Dog e metade Cat.
// Percorrer esse array e apagar cada objeto com delete pelo ponteiro Animal*. Isso testa também os destrutores virtuais.
// Testar cópia profunda de Cat também.
// Verificar vazamentos de memória, por exemplo, com Valgrind.


	std::cout << std::endl << "--- Delete pluto ---"<< std::endl;
	delete pluto;
	std::cout << std::endl << "--- Delete pateta ---"<< std::endl;
	delete pateta;
	
	return 0;
}
