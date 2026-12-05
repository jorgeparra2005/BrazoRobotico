#include "RoboticArm.h"

RoboticArm::RoboticArm() : x(0.0), y(0.0), z(0.0), isGrabbing(false) {}

double RoboticArm::getX() const {
    return x;
}

double RoboticArm::getY() const {
    return y;
}

double RoboticArm::getZ() const {
    return z;
}

bool RoboticArm::getIsGrabbing() const {
    return isGrabbing;
}

void RoboticArm::move(double newX, double newY, double newZ) {
    x = newX;
    y = newY;
    z = newZ;
}

void RoboticArm::grab() {
    isGrabbing = true;
}

void RoboticArm::release() {
    isGrabbing = false;
}
