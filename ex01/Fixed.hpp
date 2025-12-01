/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blohrer <blohrer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 10:14:18 by blohrer           #+#    #+#             */
/*   Updated: 2025/11/30 11:10:37 by blohrer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
private:
	int	_value;									// Rohwert (fixed-point gespeichert als int)
	static const int	_fractionalBits = 8;	// Anzahl der Nachkommabits (immer 8)

public:
	Fixed();									// Default-Konstruktor
	Fixed(const Fixed& other);					// Copy-Konstruktor
	Fixed& operator=(const Fixed& other ); // Copy assignment
	~Fixed();									// Destruktor
	Fixed(int n );
	Fixed( float f);

	int getRawBits( void ) const;						// Gibt den rohen int-Wert zurück
	void	setRawBits(int const raw);			// Setzt den rohen int-Wert
	float toFloat( void ) const;
	int toInt( void ) const;
};
	std::ostream & operator<<( std::ostream & os, Fixed const & fixed );

#endif
