#ifndef VECTOR2_H
#define VECTOR2_H

#include <iostream>
#include <cmath>

class Vector2 {
private:
    double x, y;

public:

    Vector2();
    Vector2(double x, double y);
    double getX() const { return x; }
    double getY() const { return y; }

    Vector2 operator+(const Vector2& other) const;
    Vector2 operator-(const Vector2& other) const;
    Vector2 operator*(double scalar) const;
    bool operator==(const Vector2& other) const;

    double magnitude() const;

    friend std::ostream& operator<<(std::ostream& os, const Vector2& v);
};

#endif 