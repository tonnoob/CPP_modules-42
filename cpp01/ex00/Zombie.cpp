/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 20:47:43 by osousa-d          #+#    #+#             */
/*   Updated: 2026/11/18 23:30:38 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>

void Zombie::announce(void)
{
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

//Aqui o name à esquerda é o atributo da classe e o da direita é o parâmetro recebido:
//Zombie::Zombie(std::string name)
//{
//    this->name = name;
//}
// Posso inicializar das 2 formas, a diferença é que o de baixo já limpa e é mais viavel na inicialização
Zombie::Zombie(std::string name) : name(name)
{
}

Zombie::~Zombie()
{
    std::cout << name << ": had his brain blown out" << std::endl;
}

Zombie* newZombie( std::string name );
void randomChump( std::string name );