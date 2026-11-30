/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 21:21:13 by osousa-d          #+#    #+#             */
/*   Updated: 2026/11/29 21:25:27 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <iostream>

void Harl::debug(void)
{
	std::cout << "[ DEBUG ]" << std::endl
			  << "A planilha abriu mais rapido depois que desativei o calculo automatico. Vou conferir qual formula esta causando a demora."
			  << std::endl;
}

void Harl::info(void)
{
	std::cout << "[ INFO ]" << std::endl
			  << "A reuniao de planejamento foi remarcada para as 14h. Atualizei o calendario e avisei a equipe."
			  << std::endl;
}

void Harl::warning(void)
{
	std::cout << "[ WARNING ]" << std::endl
			  << "O prazo do relatorio e amanha, mas ainda faltam os dados de duas equipes. Precisamos confirmar se vao chegar a tempo."
			  << std::endl;
}

void Harl::error(void)
{
	std::cout << "[ ERROR ]" << std::endl
			  << "O servidor do escritorio caiu e ninguem consegue acessar os arquivos. Precisamos acionar o suporte agora."
			  << std::endl;
}

void Harl::complain(std::string level)
{
	const std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	void (Harl::*complaints[])(void) = {
		&Harl::debug,
		&Harl::info,
		&Harl::warning,
		&Harl::error
	};

	for (int i = 0; i < 4; ++i)
	{
		if (level == levels[i])
		{
			(this->*complaints[i])();
			return;
		}
	}
}
