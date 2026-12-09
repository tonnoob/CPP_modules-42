/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:45:32 by otton-sousa       #+#    #+#             */
/*   Updated: 2026/12/08 21:54:42 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm() : _name(""), _is_signed(false), _grade_to_sign(0), _grade_to_execute(0)
{
}

AForm::AForm(const std::string& name, const int grade_to_sign, const int grade_to_execute)
	: _name(name), _is_signed(false), _grade_to_sign(grade_to_sign), _grade_to_execute(grade_to_execute)
{
	if (_grade_to_sign < 1 || _grade_to_execute < 1)
		throw GradeTooHighException();
	if (_grade_to_sign > 150 || _grade_to_execute > 150)
		throw GradeTooLowException();
}

AForm::AForm(const AForm& other) 
	: _name(other._name), _grade_to_sign(other._grade_to_sign), _grade_to_execute(other._grade_to_execute)
{
}

AForm& AForm::operator=(const AForm& other)
{
	if (this != &other)
		_is_signed = other._is_signed;
	return *this;
}

AForm::~AForm() {}

std::ostream &operator<<(std::ostream &out, const AForm &current)
{
	out << "AForm: " << current.getName() 
		<< " | Is signed: " << current.getSigned() 
		<< " | Grade to sign: " << current.getGradeToSign()
		<< " | Grade to execute: " << current.getGradeToExecute();
	return out;
}

const char* AForm::GradeTooHighException::what() const throw()
{
    return "Grade too high";
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return "Grade too low";
}
const char* AForm::NotSignedException::what() const throw()
{
	return "Form is not signed";
}
const std::string& AForm::getName() const
{
	return _name;
}

bool AForm::getSigned() const
{
	return _is_signed;
}

int AForm::getGradeToSign() const
{
	return _grade_to_sign;
}

int AForm::getGradeToExecute() const
{
	return _grade_to_execute;
}

void AForm::beSigned(Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() > this->_grade_to_sign)
		throw AForm::GradeTooLowException();
	this->_is_signed = true;
}

void AForm::execute(Bureaucrat const &executor) const
{
	if (!getSigned())
		throw AForm::NotSignedException();
	if (executor.getGrade() > this->_grade_to_execute)
		throw AForm::GradeTooLowException();
}