#include <iostream>
#include <windows.h>

#include "triangle.h"
#include "righttriangle.h"
#include "isoscelestriangle.h"
#include "equilateraltriangle.h"
#include "quadrangle.h"
#include "rectangles.h"
#include "square.h"
#include "parallelogram.h"
#include "rhombus.h"
#include "figureexception.h"

//------------------------------------------------------------------------------
void print_info(const Figure* figure)
{
    figure->print_info();
    std::cout << std::endl;
}
//------------------------------------------------------------------------------
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // Правильные фигуры
    try {
        Triangle t(10, 20, 30, 50, 60, 70);
        std::cout << "Треугольник создан:" << std::endl;
        print_info(&t);
    } catch (const FigureException& e) {
        std::cout << "Ошибка создания фигуры. Причина: " << e.what() << std::endl;
    }

    try {
        Quadrangle q(10, 20, 30, 40, 90, 90, 90, 90);
        std::cout << "Четырёхугольник создан:" << std::endl;
        print_info(&q);
    } catch (const FigureException& e) {
        std::cout << "Ошибка создания фигуры. Причина: " << e.what() << std::endl;
    }

    try {
        Rectangles r(10, 20);
        std::cout << "Прямоугольник создан:" << std::endl;
        print_info(&r);
    } catch (const FigureException& e) {
        std::cout << "Ошибка создания фигуры. Причина: " << e.what() << std::endl;
    }

    // Неправильные фигуры
    try {
        Triangle t_wrong(10, 20, 30, 50, 60, 80);
        std::cout << "Треугольник создан:" << std::endl;
        print_info(&t_wrong);
    } catch (const FigureException& e) {
        std::cout << "Ошибка создания фигуры. Причина: " << e.what() << std::endl;
    }

    try {
        IsoscelesTriangle it_wrong(10, 20, 50, 70);
        std::cout << "Равнобедренный треугольник создан:" << std::endl;
        print_info(&it_wrong);
    } catch (const FigureException& e) {
        std::cout << "Ошибка создания фигуры. Причина: " << e.what() << std::endl;
    }

    try {
        Rhombus rh_wrong(30, 30, 40);
        std::cout << "Ромб создан:" << std::endl;
        print_info(&rh_wrong);
    } catch (const FigureException& e) {
        std::cout << "Ошибка создания фигуры. Причина: " << e.what() << std::endl;
    }

    return 0;
}
//------------------------------------------------------------------------------
