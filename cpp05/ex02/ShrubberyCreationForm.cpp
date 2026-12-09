/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:58:21 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/08 21:24:56 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm() 
	: AForm(), _target("") {}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target)
	: AForm("ShrubberyCreationForm", 145, 137), 
	_target(target) {}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const &other) 
	: AForm(other), 
	_target(other._target) {}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(ShrubberyCreationForm const &other)
{
	if (this != &other)
	{
		AForm::operator=(other);
		this->_target = other._target;
	}
	return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::execute(Bureaucrat const &executor) const
{
	AForm::execute(executor);

	const std::string filename = _target + "_shrubbery";
	std::ofstream output(filename.c_str());
	if (!output)
		throw std::runtime_error("Could not create " + filename);

	std::cout << 
	"													\n"
	"	      *             ,							\n"
	"	                  _/^\\_							\n"
	"	                 <     >						\n"
	"	*                 /.-.\\         *				\n"
	"	         *        `/&\\`                   *		\n"
	"	                 ,@.*;@,						\n"
	"	                /_o.I %_\\    *					\n"
	"	   *           (`'--:o(_@;						\n"
	"	              /`;--.,__ `')             *		\n"
	"	             ;@`o % O,*`'`&\\					\n"
	"	       *    (`'--)_@ ;o %'()\\      *			\n"
	"	            /`;--._`''--._O'@;					\n"
	"	           /&*,()~o`;-.,_ `\"\")					\n"
	"	*          /`,@ ;+& () o*`;-';\\					\n"
	"	          (`\"\"--.,_0 +% @' &()\\					\n"
	"	          /-.,_    ``''--....-'`)  *			\n"
	"	     *    /@%;o`:;'--,.__   __.'\\				\n"
	"	         ;*,&(); @ % &^;~`\"`o;@();         *	\n"
	"	         /(); o^~; & ().o@*&`;&%O\\				\n"
	"	   jgs   `\"=\"=\"\"==,,,.,=\"==\"===\"`\\				\n"
	"	      __.----.(\\-''#####---...___...-----._		\n"
	"	    '`         \\)_`\"\"\"\"\"'`'						\n"
	"	            .--' '')'							\n"
	"	          o(  )_-\\								\n"
	"	            `\"\"\"'` ''`'							\n"
	"													\n";

	if (!output)
		throw std::runtime_error("Could not write to " + filename);
}
