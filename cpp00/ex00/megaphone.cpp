/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 22:40:30 by osousa-d          #+#    #+#             */
/*   Updated: 2026/11/05 23:09:12 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cctype>
#include <iostream>

// argc informa quantos argumentos foram passados; argv guarda esses textos.
int	main(int argc, char **argv)
{
	int argument;
	int c;

	// argc vale 1 quando so recebemos o nome do programa, sem texto do usuario.
	if (argc == 1)
	{
		// std::cout e a saida do terminal; << envia texto para ela.
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return (0); // Encerra o programa indicando que terminou sem erro.
	}

	// Comecamos em 1 porque argv[0] e o nome do proprio programa.
	argument = 1;
	while (argument < argc)
	{
		// Cada argv[argument] e um texto; percorremos ate seu caractere final '\0'.
		c = 0;
		while (argv[argument][c] != '\0')
		{
			// toupper converte um caractere para maiusculo.
			// unsigned char evita passar um valor negativo para toupper.
			// toupper retorna int; static_cast<char> converte de volta para caractere.
			std::cout << static_cast<char>(
				std::toupper(static_cast<unsigned char>(argv[argument][c])));
			c++;
		}
		argument++;
	}
	// Nao adicionamos espacos entre argumentos: imprimimos os caracteres em sequencia.
	// endl termina a linha e envia a saida para o terminal.
	std::cout << std::endl;
	return (0);
}
