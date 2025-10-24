#ifndef FIGURE_H
#define FIGURE_H

#include <string>
#include <string_view>
#include <iostream>

class Figure
{
friend std::ostream& operator<<(std::ostream& os, const Figure& f);
friend std::istream& operator>>(std::istream& is, Figure& f);

public:
    virtual ~Figure() = default;
    virtual double surface() const = 0;
    virtual std::pair<double, double> center() const = 0;
    virtual bool operator==(const Figure& other) const;
    virtual Figure& operator=(const Figure& other);
    virtual Figure& operator=(Figure&& other) noexcept;
    explicit operator double() const;

protected:
    double m_x1 = 0, m_y1 = 0;
    double m_x2 = 0, m_y2 = 0;
    double m_x3 = 0, m_y3 = 0;
    double m_x4 = 0, m_y4 = 0;
    Figure() = default;
    Figure(std::string_view description);

private:
    std::string m_description;
};

#endif