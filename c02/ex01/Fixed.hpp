/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 20:37:40 by ralhoura          #+#    #+#             */
/*   Updated: 2026/08/17 20:37:40 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
    
    private:
        int                 _fixedPointValue;
        static const int    _fractionalBits = 8;

    public:
        Fixed(const int value); // fixed point constructor from integer
        Fixed(const float value); // fixed point constructor from float
        
        // Orthodox Canonical Form
        Fixed(); // default constructor
        Fixed(const Fixed &other); // copy constructor
        Fixed& operator=(const Fixed &other); // copy assignment operator
        ~Fixed(); // destructor

    
        // Convert fixed-point value to float
        float toFloat() const;

        // Convert fixed-point value to int
        int toInt() const;
        
        int     getRawBits(void) const;
        void    setRawBits(int const raw);

};

std::ostream& operator<<(std::ostream& out, const Fixed& fixed);

#endif
