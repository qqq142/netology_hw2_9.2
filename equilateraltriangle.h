#ifndef EQUILATERALTRIANGLE_H
#define EQUILATERALTRIANGLE_H

#include "triangle.h"

class EquilateralTriangle : public Triangle {
public:
    EquilateralTriangle(double a);

    bool check() const override;
};

#endif
