/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blohrer <blohrer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 11:53:24 by blohrer           #+#    #+#             */
/*   Updated: 2025/12/01 18:51:44 by blohrer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int main( void )
{
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;

	std::cout << b << std::endl;

	std::cout << Fixed::max( a, b ) << std::endl;

	return 0;
}

// int main( void )
// {
// 	Fixed x(1.5f);
// 	Fixed y(2.25f);

// 	std::cout << "x: " << x << ", y: " << y << std::endl;
// 	std::cout << "x + y = " << (x + y) << std::endl;
// 	std::cout << "x - y = " << (x - y) << std::endl;
// 	std::cout << "x * y = " << (x * y) << std::endl;
// 	std::cout << "y / x = " << (y / x) << std::endl;

// 	std::cout << "x < y: " << (x < y) << std::endl;
// 	std::cout << "x > y: " << (x > y) << std::endl;

// 	std::cout << "++x: " << ++x << std::endl;
// 	std::cout << "x++: " << x++ << ", danach x: " << x << std::endl;

// 	std::cout << "min(x, y): " << Fixed::min(x, y) << std::endl;
// 	std::cout << "max(x, y): " << Fixed::max(x, y) << std::endl;

// 	return(0);
// }
