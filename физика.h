#ifndef PHYSICS_ENGINE_H
#define PHYSICS_ENGINE_H

#include "упр2.Vector.h"

class Engine {
public:
    static Vector2 force(const Vector2& position, const Vector2& force);

    static void position(Vector2& position, const Vector2& velocity, double dt);
};

#endif