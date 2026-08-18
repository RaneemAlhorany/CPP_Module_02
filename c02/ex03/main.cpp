/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 17:48:15 by ralhoura          #+#    #+#             */
/*   Updated: 2026/08/18 17:48:15 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Point.hpp"

bool bsp(const Point& a, const Point& b, const Point& c, const Point& point);

int main()
{
    Point a(0.0f, 0.0f);
    Point b(10.0f, 0.0f);
    Point c(5.0f, 10.0f);

    Point inside(5.0f, 5.0f);
    Point outside(12.0f, 5.0f);
    Point edge(5.0f, 0.0f);
    Point vertex(0.0f, 0.0f);

    std::cout << "Inside : "
              << (bsp(a, b, c, inside) ? "true" : "false") << std::endl;

    std::cout << "Outside: "
              << (bsp(a, b, c, outside) ? "true" : "false") << std::endl;

    std::cout << "On edge: "
              << (bsp(a, b, c, edge) ? "true" : "false") << std::endl;

    std::cout << "On vertex: "
              << (bsp(a, b, c, vertex) ? "true" : "false") << std::endl;

    return 0;
}