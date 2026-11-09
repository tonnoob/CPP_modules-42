/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 22:30:33 by osousa-d          #+#    #+#             */
/*   Updated: 2026/11/08 23:53:24 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Contact.hpp"

// Initialize with empty fields.
Contact::Contact() {}
Contact::~Contact() {}

void Contact::SetField(e_field field, std::string value)
{
	switch (field)
	{
		case FIRST_NAME:
			this->_firstName = value;
			break;
		case LAST_NAME:
			this->_lastName = value;
			break;
		case NICKNAME:
			this->_nickName = value;
			break;
		case PHONE:
			this->_phoneNumber = value;
			break;
		case DARK_SECRET:
			this->_darkestSecret = value;
			break;
		default:
			break;
	}
}

std::string Contact::getFirstName(void) const
{
	return this->_firstName;
}

std::string Contact::getLastName(void) const
{
	return this->_lastName;
}

std::string Contact::getNickName(void) const
{
	return this->_nickName;
}

std::string Contact::getPhoneNumber(void) const
{
	return this->_phoneNumber;
}

std::string Contact::getDarkestSecret(void) const
{
	return this->_darkestSecret;
}
