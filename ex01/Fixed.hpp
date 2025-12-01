/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blohrer <blohrer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 10:14:18 by blohrer           #+#    #+#             */
/*   Updated: 2025/12/01 21:50:24 by blohrer          ###   ########.fr       */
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
};
	std::ostream & operator<<( std::ostream & os, Fixed const & fixed );

#endif
