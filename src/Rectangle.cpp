#include "Rectangle.h"
#include <utility>
#include <cmath>

Rectangle::Rectangle(double x1, double y1, double x2, double y2, double x3, double y3, double x4, double y4, std::string_view description)
    : Figure(description)
{
    m_x1 = x1; m_y1 = y1; m_x2 = x2; m_y2 = y2; m_x3 = x3; m_y3 = y3; m_x4 = x4; m_y4 = y4;
}

double Rectangle::surface() const
{
    double x1 = m_x2 - m_x1;
    double y1 = m_y2 - m_y1;
    double length = std::sqrt(x1 * x1 + y1 * y1);
    double x2 = m_x4 - m_x1;
    double y2 = m_y4 - m_y1;
    double width = std::sqrt(x2 * x2 + y2 * y2);
    return length * width;
}

std::pair<double, double> Rectangle::center() const
{
    double t1 = ((m_x1 + m_x3) / 2);
    double t2 = ((m_y1 + m_y3) / 2);
    return { t1, t2 };
}
