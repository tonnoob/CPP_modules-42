/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 22:30:47 by osousa-d          #+#    #+#             */
/*   Updated: 2026/11/19 22:38:35 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>
#include <sstream>
#include <string>

// Initialize contact counters.
PhoneBook::PhoneBook() : _contactCount(0),_nextIndex(0)
{
}
void PhoneBook::addContact(void)
{
	Contact		contact;
	std::string	value;

	const Contact::e_field	fields[5] = {
		Contact::FIRST_NAME,
		Contact::LAST_NAME,
		Contact::NICKNAME,
		Contact::PHONE, 
		Contact::DARK_SECRET};

	const std::string questions[5] = {
		"Type first name: ",
		"Type last name: ",
		"Type nickname: ",
		"Type phone number: ",
		"Type darkest secret: "
	};
	
	for (int i = 0; i < 5; ++i)
	{
		std::cout << questions[i] << std::flush;
		if (!std::getline(std::cin, value))
			return;
		std::string::size_type firstNonSpace = value.find_first_not_of(' ');
		if (firstNonSpace == std::string::npos)
		{
			std::cout << "Fields cannot be empty." << std::endl;
			return;
		}
		std::string::size_type lastNonSpace = value.find_last_not_of(' ');
		value = value.substr(firstNonSpace, lastNonSpace - firstNonSpace + 1);
		contact.SetField(fields[i], value);
	}

	// Store the contact and advance the circular index.
	_contacts[_nextIndex] = contact;
	_nextIndex = (_nextIndex + 1) % MAX_CONTACTS;
	if (_contactCount < MAX_CONTACTS)
		++_contactCount;
	std::cout << "Contact saved successfully." << std::endl;
}

std::string PhoneBook::_formatColumn(std::string value) const
{
	if (value.length() > 10)
		value = value.substr(0, 9) + ".";
	std::ostringstream column;
	column << std::setw(10) << std::right << value;
	return column.str();
}

std::string PhoneBook::_formatRow(int index) const
{
	std::ostringstream	row;
	std::ostringstream	indexText;

	indexText << index;
	row << "|" << _formatColumn(indexText.str())
		<< "|" << _formatColumn(_contacts[index].getFirstName())
		<< "|" << _formatColumn(_contacts[index].getLastName())
		<< "|" << _formatColumn(_contacts[index].getNickName())
		<< "|";
	return row.str();
}

void PhoneBook::listContacts(void)
{
	if (_contactCount == 0)
	{
		std::cout << "No contacts saved." << std::endl;
		return;
	}

	std::cout << "|----------|----------|----------|----------|" << std::endl;
	std::cout << "|" << _formatColumn("index")
			  << "|" << _formatColumn("first name")
			  << "|" << _formatColumn("last name")
			  << "|" << _formatColumn("nickname") << "|" << std::endl;
	std::cout << "|----------|----------|----------|----------|" << std::endl;

	for (int i = 0; i < _contactCount; ++i)
		std::cout << _formatRow(i) << std::endl;
	std::cout << "|----------|----------|----------|----------|" << std::endl;
}

void PhoneBook::showContact(int index) const
{
	if (index < 0 || index >= _contactCount)
	{
		std::cout << "Invalid index!" << std::endl;
		return;
	}

	std::cout << "Contact information:" << std::endl;
	std::cout << "First name: " << _contacts[index].getFirstName() << std::endl;
	std::cout << "Last name: " << _contacts[index].getLastName() << std::endl;
	std::cout << "Nickname: " << _contacts[index].getNickName() << std::endl;
	std::cout << "Phone number: " << _contacts[index].getPhoneNumber() << std::endl;
	std::cout << "Darkest secret: " << _contacts[index].getDarkestSecret() << std::endl;
}

PhoneBook::~PhoneBook()
{
}