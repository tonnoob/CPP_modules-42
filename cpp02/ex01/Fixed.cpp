/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 15:40:23 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/01 21:13:59 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>
#include <iostream>

Fixed::Fixed(void) : _n(0)
{
	std::cout << "Default constructor called" << std::endl;
}
Fixed::Fixed(const int n) : _n(n * (1 << _n_bits))
{
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float n)
	: _n(static_cast<int>(roundf(n * (1 << _n_bits))))
{
	std::cout << "Float constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &other) : _n(0)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

Fixed::~Fixed(void)
{
	std::cout << "Destructor called" << std::endl;
}

Fixed &Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	_n = other.getRawBits();
	return *this;
}

int Fixed::getRawBits( void ) const
{
//	std::cout << "getRawBits member function called" << std::endl;
	return _n;
}
void Fixed::setRawBits( int const raw )
{
	_n = raw;
}

float Fixed::toFloat( void ) const
{
	float value;
	value = static_cast<float>(_n) / static_cast<float>(1 << _n_bits);
	return value;
}

int Fixed::toInt( void ) const
{
	int value;
	value = _n / (1 << _n_bits);
	return value;
}

std::ostream &operator<<(std::ostream &out, const Fixed &value)
{
    out << value.toFloat();
    return out;
}
