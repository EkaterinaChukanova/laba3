#include "Trapezoid.h"
#include <utility>

Trapezoid::Trapezoid(double x1, double y1, double x2, double y2, double x3, double y3, double x4, double y4, std::string_view description)
    : Figure(description)
{
    m_x1 = x1; m_y1 = y1; m_x2 = x2; m_y2 = y2; m_x3 = x3; m_y3 = y3; m_x4 = x4; m_y4 = y4;
}

double Trapezoid::surface() const
{
    double h = m_y3 - m_y1;
    double a = m_x2 - m_x1;
    double b = m_x3 - m_x4;
    return (a + b) * h / 2.0;
}

std::pair<double, double> Trapezoid::center() const
{
    double h = m_y3 - m_y1;
    double a = m_x2 - m_x1;
    double b = m_x3 - m_x4;
    double cx = (m_x1 + m_x2) / 2;
    double yc = h * (a + 2 * b) / (3 * (a + b));
    double cy = m_y1 + yc;
    return {cx, cy};
}