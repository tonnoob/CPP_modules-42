/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 22:30:50 by osousa-d          #+#    #+#             */
/*   Updated: 2026/11/08 21:35:55 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
#define PHONEBOOK_H
#include <string>
#include "Contact.hpp"

class PhoneBook
{
	static const int	MAX_CONTACTS = 8;
	Contact				_contacts[MAX_CONTACTS];
	int					_contactCount;
	int					_nextIndex;
	std::string			_formatColumn(std::string value) const;
	std::string			_formatRow(int index) const;
		
	public:
		PhoneBook();
		~PhoneBook();

		void	addContact(void);
		void	listContacts(void);
		void	showContact(int index) const;
};
#endif
