/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osousa-d <osousa-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 15:40:23 by osousa-d          #+#    #+#             */
/*   Updated: 2026/11/30 21:05:36 by osousa-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed(void) : n(0)
{
}
Fixed::Fixed(const Fixed &other) : n(other.n)
{
}

Fixed::~Fixed(void)
{
}

Fixed &Fixed::operator=(const Fixed &other)
{
	n = other.n;
	return *this;
}

int getRawBits( void )
{
	
}
void setRawBits( int const raw )
{
	
}
