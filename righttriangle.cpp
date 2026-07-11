#include "figureexception.h"
#include "righttriangle.h"

//------------------------------------------------------------------------------
RightTriangle::RightTriangle(double a, double b, double c, double A, double B)
    : Triangle(a, b, c, A, B, 90)
{
    name = "Прямоугольный треугольник";

    if (A + B != 90.0) {
        throw FigureException("Угол C не равен 90 или сумма углов A и B не равна 90.");
    }
}
//------------------------------------------------------------------------------
bool RightTriangle::check() const
{
    return Triangle::check() && (C == 90.0);
}
//------------------------------------------------------------------------------
