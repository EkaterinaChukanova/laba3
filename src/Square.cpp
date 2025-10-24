#include "Square.h"
#include <utility>

Square::Square(double x1, double y1, double x2, double y2, double x3, double y3, double x4, double y4, std::string_view description)
    : Figure(description)
{
    m_x1 = x1; m_y1 = y1; m_x2 = x2; m_y2 = y2; m_x3 = x3; m_y3 = y3; m_x4 = x4; m_y4 = y4;
}

double Square::surface() const
{
    double x = (m_x2 - m_x1);
    double y = (m_y2 - m_y1);
    return x * x + y * y;
}

std::pair<double, double> Square::center() const
{
    double t1 = ((m_x1 + m_x3) / 2);
    double t2 = ((m_y1 + m_y3) / 2);
    return { t1, t2 };
}