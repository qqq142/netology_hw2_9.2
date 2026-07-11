#include <iostream>

#include "figureexception.h"
#include "quadrangle.h"


//------------------------------------------------------------------------------
Quadrangle::Quadrangle(double a, double b, double c, double d, double A, double B, double C, double D)
    : Figure(), a(a), b(b), c(c), d(d), A(A), B(B), C(C), D(D)
{
    sides_count = 4;
    name = "Четырёхугольник";

    if (A + B + C + D != 360.0) {
        throw FigureException("Сумма углов не равна 360.");
    }
}
//------------------------------------------------------------------------------
bool Quadrangle::check() const
{
    return (A + B + C + D == 360.0);
}
//------------------------------------------------------------------------------
void Quadrangle::print_info() const
{
    Figure::print_info();
    std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << std::endl;
    std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D << std::endl;
}
//------------------------------------------------------------------------------
