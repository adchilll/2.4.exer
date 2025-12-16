#include "физика.h"

Vector2 Engine::force(const Vector2& position, const Vector2& force) {
    return position + force;
}

void Engine::position(Vector2& position, const Vector2& velocity, double dt) {
    position = position + velocity * dt;
}