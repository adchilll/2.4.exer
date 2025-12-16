#include "utils.h"
#include <cmath>

double distance(const Vector2& a, const Vector2& b) {
    Vector2 diff = a - b;
    return diff.magnitude();
}