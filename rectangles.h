#ifndef RECTANGLES_H
#define RECTANGLES_H

#include "parallelogram.h"

class Rectangles : public Parallelogram {
public:
    Rectangles(double a, double b);

    bool check() const override;
};

#endif
