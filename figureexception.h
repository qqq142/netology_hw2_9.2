#ifndef FIGUREEXCEPTION_H
#define FIGUREEXCEPTION_H

#include <stdexcept>
#include <string>

class FigureException : public std::domain_error {
public:
    explicit FigureException(const std::string& message);
};

#endif // FIGUREEXCEPTION_H
