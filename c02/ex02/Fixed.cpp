/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 17:38:16 by ralhoura          #+#    #+#             */
/*   Updated: 2026/08/18 17:38:16 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Fixed.hpp"
#include <cmath>

// default constructor
Fixed::Fixed() 
{
    this->_fixedPointValue = 0;
    std::cout << "Default constructor called" << std::endl;
}


// copy constructor
Fixed::Fixed(const Fixed &other)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = other;
}

// fixed point constructor from int
Fixed::Fixed(const int value)
{
    std::cout << "Int constructor called" << std::endl;
    _fixedPointValue = value * (1 << _fractionalBits);
}

// fixed point constructor from float
Fixed::Fixed(const float value)
{
    std::cout << "Float constructor called" << std::endl;
    _fixedPointValue = roundf(value * (1 << _fractionalBits));
}

// destructor
Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

// copy assignment operator 
Fixed& Fixed::operator=(const Fixed &other)
{
    std::cout << "Copy assignment operator called" << std::endl;

    if (this != &other)
        _fixedPointValue = other.getRawBits();

    return *this;
}

// return the integer representation of the fixed-point value
int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return _fixedPointValue;
}


// set the integer representation of the fixed-point value
void Fixed::setRawBits(int const raw)
{
    _fixedPointValue = raw;
}


// Convert fixed-point value to int
int Fixed::toInt() const
{
    return _fixedPointValue >> _fractionalBits;
}

// Convert fixed-point value to float
float Fixed::toFloat() const
{
    return static_cast<float>(_fixedPointValue) / (1 << _fractionalBits);
}


std::ostream& operator<<(std::ostream& out, const Fixed& fixed)
{
    out << fixed.toFloat();
    return out;
}


//Comparison Operators

bool Fixed::operator>(const Fixed& other) const
{
    return this->_fixedPointValue > other._fixedPointValue;
}

bool Fixed::operator<(const Fixed& other) const
{
    return this->_fixedPointValue < other._fixedPointValue;
}

bool Fixed::operator>=(const Fixed& other) const
{
    return this->_fixedPointValue >= other._fixedPointValue;
}

bool Fixed::operator<=(const Fixed& other) const
{
    return this->_fixedPointValue <= other._fixedPointValue;
}

bool Fixed::operator==(const Fixed& other) const
{
    return this->_fixedPointValue == other._fixedPointValue;
}

bool Fixed::operator!=(const Fixed& other) const
{
    return this->_fixedPointValue != other._fixedPointValue;
}

// Arithmetic Operators

 Fixed Fixed::operator+(const Fixed& other) const
 {
     Fixed result;
     result.setRawBits(this->_fixedPointValue + other._fixedPointValue);
     return result;
 }

Fixed Fixed::operator-(const Fixed& other) const
 {
     Fixed result;
     result.setRawBits(this->_fixedPointValue - other._fixedPointValue);
     return result;
 }

Fixed Fixed::operator*(const Fixed& other) const
 {
     Fixed result;
    result.setRawBits(
        (static_cast<long>(_fixedPointValue) * other._fixedPointValue)
    >> _fractionalBits);     return result;
 }

Fixed Fixed::operator/(const Fixed& other) const
{
    Fixed result;

    result.setRawBits(
        (static_cast<long>(_fixedPointValue) << _fractionalBits)
        / other._fixedPointValue);

    return result;
}

//Increment / Decrement


Fixed& Fixed::operator++()
{
    _fixedPointValue++;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed temp(*this);
    _fixedPointValue++;
    return temp;
}

Fixed& Fixed::operator--()
{
    _fixedPointValue--;
    return *this;
}


Fixed Fixed::operator--(int)
{
    Fixed temp(*this);
    _fixedPointValue--;
    return temp;
}

//min / max
Fixed& Fixed::min(Fixed& a, Fixed& b)
{
    if (a < b)
        return a;
    return b;
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
    if (a < b)
        return a;
    return b;
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
    if (a > b)
        return a;
    return b;
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
    if (a > b)
        return a;
    return b;
}















