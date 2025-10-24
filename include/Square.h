#ifndef SQUARE_H
#define SQUARE_H

#include "Figure.h"
#include <string_view>

class Square : public Figure
{
public:
    Square() = default;
    Square(double x1, double y1, double x2, double y2, double x3, double y3, double x4, double y4, std::string_view description="Square");
    virtual ~Square() = default;
    virtual double surface() const override;
    virtual std::pair<double, double> center() const override;
};

#endif
