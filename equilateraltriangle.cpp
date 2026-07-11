#include "figureexception.h"
#include "equilateraltriangle.h"

//------------------------------------------------------------------------------
EquilateralTriangle::EquilateralTriangle(double a)
    : Triangle(a, a, a, 60, 60, 60)
{
    name = "Равносторонний треугольник";

    if (a != b || b != c || A != 60 || B != 60 || C != 60) {
        throw FigureException("Не все стороны равны или не все углы равны 60.");
    }
}
//------------------------------------------------------------------------------
bool EquilateralTriangle::check() const
{
    return Triangle::check() && (a == b) && (b == c) && (A == 60) && (B == 60) && (C == 60);
}
//------------------------------------------------------------------------------
