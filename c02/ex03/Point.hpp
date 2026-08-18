/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 17:48:00 by ralhoura          #+#    #+#             */
/*   Updated: 2026/08/18 17:48:00 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class Point
{
private:
    const Fixed _x;
    const Fixed _y;

public:
    // Orthodox Canonical Form
    Point();
    Point(const float x, const float y);
    Point(const Point& Other_point);
    Point& operator=(const Point& other);
    ~Point();

    // Getters
    Fixed getX() const;
    Fixed getY() const;
};

#endif