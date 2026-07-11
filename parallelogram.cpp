#include "figureexception.h"
#include "parallelogram.h"

//------------------------------------------------------------------------------
Parallelogram::Parallelogram(double a, double b, double A, double B)
    : Quadrangle(a, b, a, b, A, B, A, B)
{
    name = "Параллелограмм";

    if (a != c || b != d || A != C || B != D) {
        throw FigureException("Условия параллелограмма не выполнены: стороны или углы не попарно равны.");
    }
}
//------------------------------------------------------------------------------
bool Parallelogram::check() const
{
    return Quadrangle::check() && (a == c) && (b == d) && (A == C) && (B == D);
}
//------------------------------------------------------------------------------
