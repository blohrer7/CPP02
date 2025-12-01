/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blohrer <blohrer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 11:49:25 by blohrer           #+#    #+#             */
/*   Updated: 2025/12/01 21:47:55 by blohrer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() : _value(0)
{
	// std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other)
{
	// std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

Fixed& Fixed::operator=( Fixed const & other )
{
	// std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->_value = other._value;
	return *this;
}

Fixed::~Fixed()
{
	// std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits( void ) const
{
	// std::cout << "getRawBits member function called" << std::endl;
	return this->_value;
}

void Fixed::setRawBits(int const raw)
{
	this->_value = raw;
}

Fixed::Fixed( int n )
{
	// std::cout << "Int constructor called" << std::endl;
	// int → Fixed: Wert * 2^fractionalBits
	this->_value = n << _fractionalBits;
}

Fixed::Fixed( float f )
{
	// std::cout << "Float constructor called" << std::endl;
	// float → Fixed: runden(f * 2^fractionalBits)
	this->_value = static_cast<int>(roundf(f * (1 << _fractionalBits)));
}

float Fixed::toFloat( void ) const
{
	// Fixed → float: _value / 2^fractionalBits
	return static_cast<float>(this->_value) / static_cast<float>(1 << _fractionalBits);
}

int Fixed::toInt( void ) const
{
	// Fixed → int: Ganzzahlanteil
	// Bitshift nach rechts = durch 2^fractionalBits teilen
	return this->_value >> _fractionalBits;
}

std::ostream & operator<<( std::ostream & os, Fixed const & fixed )
{
	os << fixed.toFloat();
	return os;
}

bool Fixed::operator>( Fixed const & other ) const
{
    return this->_value > other._value;
}

bool Fixed::operator<( Fixed const & other ) const
{
    return this->_value < other._value;
}

bool Fixed::operator>=( Fixed const & other ) const
{
    return this->_value >= other._value;
}

bool Fixed::operator<=( Fixed const & other ) const
{
    return this->_value <= other._value;
}

bool Fixed::operator==( Fixed const & other ) const
{
    return this->_value == other._value;
}

bool Fixed::operator!=( Fixed const & other ) const
{
    return this->_value != other._value;
}


Fixed Fixed::operator+( Fixed const & other ) const
{
    return Fixed(this->toFloat() + other.toFloat());
}

Fixed Fixed::operator-( Fixed const & other ) const
{
    return Fixed(this->toFloat() - other.toFloat());
}

Fixed Fixed::operator*( Fixed const & other ) const
{
    return Fixed(this->toFloat() * other.toFloat());
}

Fixed Fixed::operator/( Fixed const & other ) const
{
    return Fixed(this->toFloat() / other.toFloat());
}


Fixed & Fixed::operator++()
{
    ++this->_value;
    return *this;
}

Fixed & Fixed::operator--()
{
    --this->_value;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed tmp(*this);
    ++this->_value;
    return tmp;
}

Fixed Fixed::operator--(int)
{
    Fixed tmp(*this);
    --this->_value;
    return tmp;
}

Fixed & Fixed::min( Fixed & a, Fixed & b )
{
    return (a < b) ? a : b;
}

Fixed const & Fixed::min( Fixed const & a, Fixed const & b )
{
    return (a < b) ? a : b;
}

Fixed & Fixed::max( Fixed & a, Fixed & b )
{
    return (a > b) ? a : b;
}

Fixed const & Fixed::max( Fixed const & a, Fixed const & b )
{
    return (a > b) ? a : b;
}
