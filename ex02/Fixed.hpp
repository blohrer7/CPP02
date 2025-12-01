/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blohrer <blohrer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 11:49:27 by blohrer           #+#    #+#             */
/*   Updated: 2025/12/01 21:48:50 by blohrer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
private:
	int	_value;
	static const int	_fractionalBits = 8;

public:
	Fixed();									// Default-Konstruktor
	Fixed(const Fixed& other);					// Copy-Konstruktor
	Fixed& operator=(const Fixed& other );		// Copy assignment
	~Fixed();									// Destruktor
	Fixed(int n );
	Fixed( float f);

	int getRawBits( void ) const;
	void	setRawBits(int const raw);
	float toFloat( void ) const;
	int toInt( void ) const;

	bool operator>( Fixed const & other ) const;
	bool operator<( Fixed const & other ) const;
	bool operator>=( Fixed const & other ) const;
	bool operator<=( Fixed const & other ) const;
	bool operator==( Fixed const & other ) const;
	bool operator!=( Fixed const & other ) const;

	Fixed operator+( Fixed const & other ) const;
	Fixed operator-( Fixed const & other ) const;
	Fixed operator*( Fixed const & other ) const;
	Fixed operator/( Fixed const & other ) const;

	Fixed & operator++();     // prefix ++a
	Fixed   operator++(int);  // postfix a++
	Fixed & operator--();     // prefix --a
	Fixed   operator--(int);  // postfix a--


	static Fixed &       min( Fixed & a, Fixed & b );
	static Fixed const & min( Fixed const & a, Fixed const & b );
	static Fixed &       max( Fixed & a, Fixed & b );
	static Fixed const & max( Fixed const & a, Fixed const & b );

};
	std::ostream & operator<<( std::ostream & os, Fixed const & fixed );

#endif
