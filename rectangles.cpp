#include "figureexception.h"
#include "rectangles.h"

//------------------------------------------------------------------------------
Rectangles::Rectangles(double a, double b)
    : Parallelogram(a, b, 90, 90)
{
    name = "Прямоугольник";

    if (A != 90 || B != 90 || C != 90 || D != 90) {
        throw FigureException("Не все углы равны 90.");
    }
}
//------------------------------------------------------------------------------
bool Rectangles::check() const
{
    return Parallelogram::check() && (A == 90) && (B == 90) && (C == 90) && (D == 90);
}
//------------------------------------------------------------------------------
