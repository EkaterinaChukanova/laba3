#ifndef RACTANGLE_H
#define RECTANGLE_H

#include "Figure.h"

class Rectangle : public Figure
{
public:
    Rectangle() = default;
    Rectangle(double x1, double y1, double x2, double y2, double x3, double y3, double x4, double y4, std::string_view description="Rectangle");
    virtual ~Rectangle() = default;
    virtual double surface() const override;
    virtual std::pair<double, double> center() const override;
};

#endif