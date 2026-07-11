#ifndef FIGURE_H
#define FIGURE_H

#include <string>

class Figure {
protected:
    int sides_count;
    std::string name;

public:
    Figure();
    virtual ~Figure();

    std::string get_name() const;
    int get_sides_count() const;

    virtual bool check() const;
    virtual void print_info() const;
};

#endif
