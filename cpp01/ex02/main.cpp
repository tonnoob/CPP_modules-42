/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 20:01:04 by osousa-d          #+#    #+#             */
/*   Updated: 2026/11/29 20:24:56 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>

int main()
{
	std::string string = "HI THIS IS BRAIN";
	std::string* stringPTR = &string;
	std::string& stringREF = string;

	std::cout << "The string variable address: " << &string << std::endl;
	std::cout << "The stringPTR address: " << stringPTR << std::endl;
	std::cout << "The stringREF address: " << &stringREF << std::endl << std::endl;

	std::cout << "The string value: " << string << std::endl;
	std::cout << "The stringPTR value: " << *stringPTR << std::endl;
	std::cout << "The stringREF value: " << stringREF << std::endl;
	return (0);
}