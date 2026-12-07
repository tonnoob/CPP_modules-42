/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otton-sousa <otton-sousa@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 16:40:04 by otton-sousa       #+#    #+#             */
/*   Updated: 2026/12/07 02:42:25 by otton-sousa      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main(void)
{
	std::cout << "\n\033[33m--- TEST 1: Creating invalid Forms ---\033[0m"
		<< std::endl;
	try
	{
		Form f1("Impossible Contract", 0, 50);
	}
	catch (const Form::GradeTooHighException& error)
	{
		std::cout << "\033[36m" << error.what() << "\033[0m" << std::endl;
	}
	catch (const std::exception& error)
	{
		std::cout << "\033[31mUnexpected exception: " << error.what()
			  << "\033[0m" << std::endl;
	}

	try
	{
		Form f2("Useless Contract", 50, 151);
	}
	catch (const Form::GradeTooLowException& error)
	{
		std::cout << "\033[35m" << error.what() << "\033[0m" << std::endl;
	}
	catch (const std::exception& error)
	{
		std::cout << "\033[31mUnexpected exception: " << error.what()
			  << "\033[0m" << std::endl;
	}

	std::cout << "\n\033[33m--- TEST 2: Bureaucrat trying to sign ---\033[0m"
		<< std::endl;
	try
	{
		Bureaucrat boss("Mr. Crab", 1);
		Bureaucrat fry_cook("SpongeBob", 10);
		Form contract("Crab Burger Formula", 1, 10);

		std::cout << contract << std::endl;

		fry_cook.signForm(contract);
		std::cout << contract << std::endl;

		boss.signForm(contract);
		std::cout << contract << std::endl;
	}
	catch (const std::exception& error)
	{
		std::cout << "\033[31mUnexpected error: " << error.what()
			  << "\033[0m" << std::endl;
	}

	return 0;
}
