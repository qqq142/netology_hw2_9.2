#include "figureexception.h"
#include "rhombus.h"

//------------------------------------------------------------------------------
Rhombus::Rhombus(double a, double A, double B)
    : Parallelogram(a, a, A, B)
{
    name = "Ромб";

    if (a != b || b != c || c != d) {
        throw FigureException("Не все стороны равны");
    }
}
//------------------------------------------------------------------------------
bool Rhombus::check() const
{
    return Parallelogram::check() && (a == b) && (b == c) && (c == d);
}
//------------------------------------------------------------------------------
