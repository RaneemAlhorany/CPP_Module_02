/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 17:48:35 by ralhoura          #+#    #+#             */
/*   Updated: 2026/08/18 17:48:35 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

#include <cmath>

Fixed area(const Point& a, const Point& b, const Point& c)
{
    float ax = a.getX().toFloat();
    float ay = a.getY().toFloat();

    float bx = b.getX().toFloat();
    float by = b.getY().toFloat();

    float cx = c.getX().toFloat();
    float cy = c.getY().toFloat();

    float triangleArea  = 
        (ax * (by - cy)
        + bx * (cy - ay)
        + cx * (ay - by)) / 2.0f;

    if (triangleArea < 0)
        triangleArea =  -triangleArea;

    return Fixed(triangleArea);
}



bool bsp(const Point& a, const Point& b, const Point& c, const Point& p)
{
    Fixed ABC = area(a, b, c);
    Fixed ABP = area(a, b, p);
    Fixed APC = area(a, p, c);
    Fixed PBC = area(p, b, c);

    if (ABP == Fixed(0) || APC == Fixed(0) || PBC == Fixed(0))
        return false;

    return (ABC == ABP + APC + PBC);
}








