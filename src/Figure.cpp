#include "Figure.h"


Figure::Figure(std::string_view description)
    : m_description(description)
{
}

std::ostream& operator<<(std::ostream& os, const Figure& f) {
    os << "(" << f.m_x1 << ", " << f.m_y1 << "), "<< "(" << f.m_x2 << ", " << f.m_y2 << "), "<< "(" << f.m_x3 << ", " << f.m_y3 << "), "<< "(" << f.m_x4 << ", " << f.m_y4 << ")";
    return os;
}
std::istream& operator>>(std::istream& is, Figure& f) {
    double x1, y1, x2, y2, x3, y3, x4, y4;

    is >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;
    
    f.m_x1 = x1;
    f.m_y1 = y1;
    f.m_x2 = x2;
    f.m_y2 = y2;
    f.m_x3 = x3;
    f.m_y3 = y3;
    f.m_x4 = x4;
    f.m_y4 = y4;

    return is;
}

bool Figure::operator==(const Figure& other) const {
    return m_x1 == other.m_x1 && m_y1 == other.m_y1 && m_x2 == other.m_x2 && m_y2 == other.m_y2 && m_x3 == other.m_x3 && m_y3 == other.m_y3 && m_x4 == other.m_x4 && m_y4 == other.m_y4;
}

Figure& Figure::operator=(const Figure& other) {
    if (this == &other) {
        return *this;
    }
    m_x1 = other.m_x1;
    m_y1 = other.m_y1;
    m_x2 = other.m_x2;
    m_y2 = other.m_y2;
    m_x3 = other.m_x3;
    m_y3 = other.m_y3;
    m_x4 = other.m_x4;
    m_y4 = other.m_y4;
    m_description = other.m_description;
    return *this;
}

Figure& Figure::operator=(Figure&& other) noexcept {
    if (this == &other) {
        return *this;
    }
    m_x1 = other.m_x1;
    m_y1 = other.m_y1;
    m_x2 = other.m_x2;
    m_y2 = other.m_y2;
    m_x3 = other.m_x3;
    m_y3 = other.m_y3;
    m_x4 = other.m_x4;
    m_y4 = other.m_y4;
    m_description = std::move(other.m_description);
    other.m_x1 = other.m_y1 = other.m_x2 = other.m_y2 = other.m_x3 = other.m_y3 = other.m_x4 = other.m_y4 = 0.0;
    return *this;
}

Figure::operator double() const {
    return surface();
}