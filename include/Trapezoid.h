#ifndef TRAPEZOID_H
#define TRAPEZOID_H

#include "Figure.h"

class Trapezoid : public Figure
{
public:
    Trapezoid() = default;
    Trapezoid(double x1, double y1, double x2, double y2, double x3, double y3, double x4, double y4, std::string_view description="Trapezoid");
    virtual ~Trapezoid() = default;
    virtual double surface() const override;
    virtual std::pair<double, double> center() const override;
};

#endif