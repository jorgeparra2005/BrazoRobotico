#ifndef ROBOTICARM_H
#define ROBOTICARM_H

class RoboticArm {
private:
    double x;
    double y;
    double z;
    bool isGrabbing;

public:
    // Constructor por defecto
    RoboticArm();

    // 4 métodos consultores (getters)
    double getX() const;
    double getY() const;
    double getZ() const;
    bool getIsGrabbing() const;

    // Métodos de acción
    void move(double newX, double newY, double newZ);
    void grab();
    void release();
};

#endif
