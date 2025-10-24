#include <gtest/gtest.h>
#include <sstream>
#include "Square.h"
#include "Rectangle.h"
#include "Trapezoid.h"

TEST(FigureCommonTest, OutputStream) {
    Square sq(0, 0, 2, 0, 2, 2, 0, 2);
    std::ostringstream oss;
    oss << sq;
    EXPECT_EQ(oss.str(), "(0, 0), (2, 0), (2, 2), (0, 2)");
}

TEST(FigureCommonTest, InputStream) {
    std::istringstream iss("1 2 3 4 5 6 7 8");
    Square sq;
    iss >> sq;
    Square expected(1, 2, 3, 4, 5, 6, 7, 8);
    EXPECT_TRUE(sq == expected);
}

TEST(FigureCommonTest, Equality) {
    Square a(0, 0, 2, 0, 2, 2, 0, 2);
    Square b(0, 0, 2, 0, 2, 2, 0, 2);
    Square c(0, 0, 3, 0, 3, 3, 0, 3);
    EXPECT_TRUE(a == b);
    EXPECT_FALSE(a == c);
}

TEST(FigureCommonTest, CopyAssignment) {
    Rectangle r1(0, 0, 4, 0, 4, 2, 0, 2);
    Rectangle r2(1, 1, 2, 2, 3, 3, 4, 4);
    r2 = r1;
    EXPECT_TRUE(r1 == r2);
}

TEST(FigureCommonTest, DoubleConversion) {
    Rectangle rect(0, 0, 4, 0, 4, 2, 0, 2);
    double area = static_cast<double>(rect);
    EXPECT_DOUBLE_EQ(area, 8.0);
}

TEST(SquareTest, AreaCorrect) {
    Square sq(0, 0, 3, 0, 3, 3, 0, 3);
    EXPECT_DOUBLE_EQ(static_cast<double>(sq), 9.0);
}

TEST(TrapezoidTest, AreaCorrect) {
    Trapezoid t(0, 0, 4, 0, 3, 2, 1, 2);
    EXPECT_DOUBLE_EQ(static_cast<double>(t), 6.0);
}