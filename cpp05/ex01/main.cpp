/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otton-sousa <otton-sousa@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 16:40:04 by otton-sousa       #+#    #+#             */
/*   Updated: 2026/12/06 05:01:26 by otton-sousa      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main()
{
	Bureaucrat boss("Mr. Krabs", 1);
	Bureaucrat manager("Squidward", 2);
	Bureaucrat fry_cook("SpongeBob", 149);
	Bureaucrat trainee("Patrick Star", 150);

	std::cout << "\n--- Initial values ---" << std::endl;
	std::cout << boss << std::endl;
	std::cout << manager << std::endl;
	std::cout << fry_cook << std::endl;
	std::cout << trainee << std::endl;

	std::cout << "\n--- Valid grade changes ---" << std::endl;
	manager.incGrade();
	fry_cook.decGrade();
	std::cout << manager << std::endl;
	std::cout << fry_cook << std::endl;

	std::cout << "\n--- Boundary exceptions ---" << std::endl;
	try
	{
		boss.incGrade();
		std::cout << "Grade 1 was incremented" << std::endl;
	}
	catch (const Bureaucrat::GradeTooHighException& error)
	{
		std::cout << error.what() << std::endl;
	}
	catch (const std::exception& error)
	{
		std::cout << "Unexpected exception: " << error.what() << std::endl;
	}

	try
	{
		trainee.decGrade();
		std::cout << "Grade 150 was decremented" << std::endl;
	}
	catch (const Bureaucrat::GradeTooLowException& error)
	{
		std::cout << error.what() << std::endl;
	}
	catch (const std::exception& error)
	{
		std::cout << "Unexpected exception: " << error.what() << std::endl;
	}

	std::cout << "\n--- Invalid constructor grades ---" << std::endl;
	try
	{
		Bureaucrat invalid_high("Too high", 0);
		std::cout << "Grade 0 was accepted" << std::endl;
	}
	catch (const Bureaucrat::GradeTooHighException& error)
	{
		std::cout << error.what() << std::endl;
	}
	catch (const std::exception& error)
	{
		std::cout << "Unexpected exception: " << error.what() << std::endl;
	}

	try
	{
		Bureaucrat invalid_low("Too low", 151);
		std::cout << "Grade 151 was accepted" << std::endl;
	}
	catch (const Bureaucrat::GradeTooLowException& error)
	{
		std::cout << error.what() << std::endl;
	}
	catch (const std::exception& error)
	{
		std::cout << "Unexpected exception: " << error.what() << std::endl;
	}

	return 0;
}