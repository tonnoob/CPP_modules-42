/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otton-sousa <otton-sousa@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:45:32 by otton-sousa       #+#    #+#             */
/*   Updated: 2026/12/07 02:35:59 by otton-sousa      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form() : _name(""), _is_signed(false), _grade_to_sign(0), _grade_to_execute(0)
{
}

Form::Form(const std::string& name, const int grade_to_sign, const int grade_to_execute)
	: _name(name), _is_signed(false), _grade_to_sign(grade_to_sign), _grade_to_execute(grade_to_execute)
{
	if (_grade_to_sign < 1 || _grade_to_execute < 1)
		throw GradeTooHighException();
	if (_grade_to_sign > 150 || _grade_to_execute > 150)
		throw GradeTooLowException();
}

Form::Form(const Form& other) 
	: _name(other._name), _grade_to_sign(other._grade_to_sign), _grade_to_execute(other._grade_to_execute)
{
}

Form& Form::operator=(const Form& other)
{
	if (this != &other)
		_is_signed = other._is_signed;
	return *this;
}

Form::~Form() {}

std::ostream &operator<<(std::ostream &out, const Form &current)
{
	out << "Form: " << current.getName() 
		<< " | Is signed: " << current.getSigned() 
		<< " | Grade to sign: " << current.getGradeToSign()
		<< " | Grade to execute: " << current.getGradeToExecute();
	return out;
}

const char* Form::GradeTooHighException::what() const throw()
{
    return "Grade too high";
}

const char* Form::GradeTooLowException::what() const throw()
{
    return "Grade too low";
}

const std::string& Form::getName() const
{
	return _name;
}

bool Form::getSigned() const
{
	return _is_signed;
}

int Form::getGradeToSign() const
{
	return _grade_to_sign;
}

int Form::getGradeToExecute() const
{
	return _grade_to_execute;
}

void Form::beSigned(Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() > this->_grade_to_sign)
		throw Form::GradeTooLowException();
	this->_is_signed = true;
}