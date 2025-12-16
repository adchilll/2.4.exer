#include "упр2.Vector.h"
#include <cmath>
#include <iostream> 

Vector2::Vector2() : x(0.0), y(0.0) {}
Vector2::Vector2(double x, double y) : x(x), y(y) {}

Vector2 Vector2::operator+(const Vector2& other) const {
    return Vector2(x + other.x, y + other.y);
}

Vector2 Vector2::operator-(const Vector2& other) const {
    return Vector2(x - other.x, y - other.y);
}

Vector2 Vector2::operator*(double scalar) const {
    return Vector2(x * scalar, y * scalar);
}

bool Vector2::operator==(const Vector2& other) const {
    const double EPS = 1e-9;
    return (std::abs(x - other.x) < EPS) && (std::abs(y - other.y) < EPS);
}

double Vector2::magnitude() const {
    return std::sqrt(x * x + y * y);
}

std::ostream& operator<<(std::ostream& os, const Vector2& v) {
    os << "(" << v.x << ", " << v.y << ")";
    return os;
}