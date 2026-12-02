/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:18:36 by osousa-d          #+#    #+#             */
/*   Updated: 2026/12/01 23:25:33 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>
#include <iostream>

Fixed::Fixed(void) : _n(0)
{
}

Fixed::Fixed(const int n) : _n(n * (1 << _n_bits))
{
}

Fixed::Fixed(const float n)
	: _n(static_cast<int>(roundf(n * (1 << _n_bits))))
{
}

Fixed::Fixed(const Fixed &other) : _n(0)
{
	*this = other;
}

Fixed::~Fixed(void)
{
}

Fixed &Fixed::operator=(const Fixed &other)
{
	_n = other.getRawBits();
	return *this;
}

int Fixed::getRawBits(void) const
{
	return _n;
}

void Fixed::setRawBits(int const raw)
{
	_n = raw;
}

float Fixed::toFloat(void) const
{
	const float value = static_cast<float>(_n) / static_cast<float>(1 << _n_bits);
	return value;
}

int Fixed::toInt(void) const
{
	const int value = _n / (1 << _n_bits);
	return value;
}

std::ostream &operator<<(std::ostream &out, const Fixed &value)
{
	out << value.toFloat();
	return out;
}

// new operators 
bool Fixed::operator>(const Fixed &other) const
{
	if (_n > other._n)
		return true;
	return false;
}

bool Fixed::operator<(const Fixed &other) const
{
	if (_n < other._n)
		return true;
	return false;
}

bool Fixed::operator>=(const Fixed &other) const
{
	if (_n >= other._n)
		return true;
	return false;
}

bool Fixed::operator<=(const Fixed &other) const
{
	if (_n <= other._n)
		return true;
	return false;
}

bool Fixed::operator==(const Fixed &other) const
{
	if (_n == other._n)
		return true;
	return false;
}

bool Fixed::operator!=(const Fixed &other) const
{
	if (_n != other._n)
		return true;
	return false;
}

// new operators arit
Fixed Fixed::operator+(const Fixed &other) const
{
	Fixed result;
	result.setRawBits(_n + other._n);
	return result;
}

Fixed Fixed::operator-(const Fixed &other) const
{
	Fixed result;
	result.setRawBits(_n - other._n);
	return result;
}

Fixed Fixed::operator*(const Fixed &other) const
{
	Fixed result;
	result.setRawBits((_n * other._n) / (1 << _n_bits));
	return result;
}

Fixed Fixed::operator/(const Fixed &other) const
{
	Fixed result;
	result.setRawBits((_n * (1 << _n_bits)) / other._n);
	return result;
}


Fixed &Fixed::operator++(void)
{
	_n += 1;
	return *this;
}

Fixed Fixed::operator++(int)
{
	Fixed oldValue(*this);
	_n += 1;
	return oldValue;
}

Fixed &Fixed::operator--(void)
{
	_n -= 1;
	return *this;
}

Fixed Fixed::operator--(int)
{
	Fixed oldValue(*this);
	_n -= 1;
	return oldValue;
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
	if (a < b)
		return a;
	return b;
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
	if (a < b)
		return a;
	return b;
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
	if (a > b)
		return a;
	return b;
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
	if (a > b)
		return a;
	return b;
}
