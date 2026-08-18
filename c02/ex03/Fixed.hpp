/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 17:46:22 by ralhoura          #+#    #+#             */
/*   Updated: 2026/08/18 17:46:22 by ralhoura         ###   ########.fr       */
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
        // Constructors
        Fixed(const int value); // fixed point constructor from integer
        Fixed(const float value); // fixed point constructor from float
        
        // Orthodox Canonical Form
        Fixed(); // default constructor
        Fixed(const Fixed &other); // copy constructor
        Fixed& operator=(const Fixed &other); // copy assignment operator
        ~Fixed(); // destructor

    
        //Conversion Functions
        float toFloat() const;// Convert fixed-point value to float
        int toInt() const; // Convert fixed-point value to int
        
        
        int     getRawBits(void) const;
        void    setRawBits(int const raw);

        //Comparison Operators
        bool operator>(const Fixed& other) const;
        bool operator<(const Fixed& other) const;
        bool operator>=(const Fixed& other) const;
        bool operator<=(const Fixed& other) const;
        bool operator==(const Fixed& other) const;
        bool operator!=(const Fixed& other) const;

        // Arithmetic Operators
        Fixed operator+(const Fixed& other) const;
        Fixed operator-(const Fixed& other) const;
        Fixed operator*(const Fixed& other) const;
        Fixed operator/(const Fixed& other) const;

        //Increment / Decrement
        Fixed& operator++(); // pre-increment
        Fixed operator++(int); // post-increment
        Fixed& operator--(); // pre-decrement
        Fixed operator--(int); // post-decrement

        //min / max
        static Fixed& min(Fixed& a, Fixed& b);
        static const Fixed& min(const Fixed& a, const Fixed& b);

        static Fixed& max(Fixed& a, Fixed& b);
        static const Fixed& max(const Fixed& a, const Fixed& b);

};

std::ostream& operator<<(std::ostream& out, const Fixed& fixed);

#endif
