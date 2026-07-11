#include "figureexception.h"
#include "square.h"

//------------------------------------------------------------------------------
Square::Square(double a)
    : Rectangles(a, a)
{
    name = "Квадрат";

    if (a != b || b != c || c != d) {
        throw FigureException("Не все стороны равны.");
    }
}
//------------------------------------------------------------------------------
bool Square::check() const
{
    return Rectangles::check() && (a == b) && (b == c) && (c == d);
}
//------------------------------------------------------------------------------
