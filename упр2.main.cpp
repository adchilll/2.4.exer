#include "упр2.Vector.h"
#include "физика.h"
#include "utils.h"
#include <iostream>

int main() {
    Vector2 pos(0.0, 0.0);
    Vector2 force(10.0, 5.0);
    Vector2 velocity(2.0, 1.0);

    Vector2 newPos = Engine::force(pos, force);
    std::cout << "New position after force: " << newPos << std::endl;

    Vector2 movingPos(1.0, 1.0);
    Engine::position(movingPos, velocity, 0.5);
    std::cout << "Updated position: " << movingPos << std::endl;

    Vector2 p1(0.0, 0.0);
    Vector2 p2(3.0, 4.0);
    std::cout << "Distance between p1 and p2: " << distance(p1, p2) << std::endl; // = 5.0

    return 0;
}