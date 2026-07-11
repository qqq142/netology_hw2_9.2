#include <iostream>

#include "figureexception.h"
#include "triangle.h"

//------------------------------------------------------------------------------
Triangle::Triangle(double a, double b, double c, double A, double B, double C)
    : Figure(), a(a), b(b), c(c), A(A), B(B), C(C)
{
    sides_count = 3;
    name = "Треугольник";

    if (A + B + C != 180.0) {
        throw FigureException("Сумма углов не равна 180.");
    }
}
//------------------------------------------------------------------------------
bool Triangle::check() const
{
    return (A + B + C == 180.0);
}
//------------------------------------------------------------------------------
void Triangle::print_info() const
{
    Figure::print_info();
    std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << std::endl;
    std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << std::endl;
}
//------------------------------------------------------------------------------
