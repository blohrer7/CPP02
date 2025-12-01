/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blohrer <blohrer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 11:20:04 by blohrer           #+#    #+#             */
/*   Updated: 2025/11/30 10:09:33 by blohrer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
private:
	int	_value;									// Rohwert (fixed-point gespeichert als int)
	static const int	_fractionalBits = 8;	// Anzahl der Nachkommabits (immer 8)

public:
	Fixed();									// Default-Konstruktor
	Fixed(const Fixed& other);					// Copy-Konstruktor
	Fixed & operator=( Fixed const & other ); // Copy assignment
	~Fixed();									// Destruktor

	int getRawBits( void ) const;						// Gibt den rohen int-Wert zurück
	void	setRawBits(int const raw);			// Setzt den rohen int-Wert
};

#endif

