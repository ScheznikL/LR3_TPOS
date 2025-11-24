#pragma once

#ifndef CIRCLE_H
#define CIRCLE_H

#include "Shape.h"

class Circle : public Shape {
private:
    int radius;

public:
    Circle(int r);
    void draw() const override;
};

#endif
