/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 17:48:42 by ralhoura          #+#    #+#             */
/*   Updated: 2026/08/18 17:48:42 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"
#include <iostream>

Point::Point() : _x(0), _y(0) 
{
}
    
Point::Point(const float x, const float y): _x(x), _y(y)
{
}


Point::Point(const Point& Other_point)
    : _x(Other_point._x), _y(Other_point._y)
{

}


Point& Point::operator=(const Point& other)
{
    (void)other;
    if (this != &other)
    {
        // Since _x and _y are const, we cannot assign new values to them.
        // Therefore, we cannot implement the assignment operator in a meaningful way.
        // We can only return *this to satisfy the function signature.
    }
    return *this;
}


Point::~Point()
{
}

    // Getters
Fixed Point::getX() const{
    return _x;
}
Fixed Point::getY() const{
    return _y;
}
