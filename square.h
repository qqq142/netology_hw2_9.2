#ifndef SQUARE_H
#define SQUARE_H

#include "rectangles.h"

class Square : public Rectangles {
public:
    Square(double a);

    bool check() const override;
};

#endif
