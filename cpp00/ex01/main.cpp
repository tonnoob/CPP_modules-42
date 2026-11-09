/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 22:30:39 by osousa-d          #+#    #+#             */
/*   Updated: 2026/11/09 00:16:11 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <sstream>

#include "PhoneBook.hpp"

int main()
{
	PhoneBook	phoneBook;
	std::string	command;

	std::cout << "Enter command (ADD, SEARCH, EXIT): " << std::endl;
	while (std::getline(std::cin, command))
	{
		if (command == "EXIT")
			break;
		else if (command == "ADD")
		{
			std::cout << "Enter the new contact's information" << std::endl;
			std::cout << "(one field at a time)" << std::endl;
			phoneBook.addContact();
		}
		else if (command == "SEARCH")
		{
			phoneBook.listContacts();

			std::cout << "Enter index: ";
			std::getline(std::cin, command);
			std::stringstream ss(command);
			int index;

			if (!(ss >> index) || !(ss >> std::ws).eof())
			{
				std::cout << "Invalid index!" << std::endl;
				continue;
			}
			phoneBook.showContact(index);
		}
	}
	return (0);
}
