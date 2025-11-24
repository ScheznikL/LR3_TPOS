#pragma once

#ifndef SHAPE_H
#define SHAPE_H

class Shape {
public:
    virtual void draw() const = 0; // pure virtual method
    virtual ~Shape() {} // virtual destructor
};

#endif
