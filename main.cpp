#include <iostream>
#include "RoboticArm.h"

int main() {
    RoboticArm arm;

    std::cout << "--- Estado inicial ---" << std::endl;
    std::cout << "Posicion: (" << arm.getX() << ", " << arm.getY() << ", " << arm.getZ() << ")" << std::endl;
    std::cout << "Sujetando objeto: " << (arm.getIsGrabbing() ? "Si" : "No") << std::endl;

    std::cout << "\nMoviendo brazo a (2.5, 5.0, 1.2)..." << std::endl;
    arm.move(2.5, 5.0, 1.2);

    std::cout << "Activando pinza (grab)..." << std::endl;
    arm.grab();

    std::cout << "\n--- Estado final ---" << std::endl;
    std::cout << "Posicion: (" << arm.getX() << ", " << arm.getY() << ", " << arm.getZ() << ")" << std::endl;
    std::cout << "Sujetando objeto: " << (arm.getIsGrabbing() ? "Si" : "No") << std::endl;

    return 0;
}
