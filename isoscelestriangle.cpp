#include "figureexception.h"
#include "isoscelestriangle.h"

//------------------------------------------------------------------------------
IsoscelesTriangle::IsoscelesTriangle(double a, double b, double A, double B)
    : Triangle(a, b, a, A, B, A)
{
    name = "Равнобедренный треугольник";

    if (a != c || A != C) {
        throw FigureException("Стороны a и c не равны или углы A и C не равны.");
    }
}
//------------------------------------------------------------------------------
bool IsoscelesTriangle::check() const
{
    return Triangle::check() && (a == c) && (A == C);
}
//------------------------------------------------------------------------------
