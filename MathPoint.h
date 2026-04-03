/******************************************************************************
 * Project: MathVector Library (OakSeed STEM-AI Engine)
 * File: MathPoint.h
 * Description: 
 * Basic 3D coordinate point definition for the OakSeed STEM-AI Engine.
 * Provides the foundation for Vectors, Lines, and Planes.
 *****************************************************************************/

#ifndef OAKSEED_MATH_POINT_H
#define OAKSEED_MATH_POINT_H

#include <iostream>

namespace oakseed {

class MathPoint {
public:
    double x, y, z;

    MathPoint();
    MathPoint(double x_init, double y_init, double z_init);

    // Calculate distance to another point
    double distanceTo(const MathPoint& other) const;

    friend std::ostream& operator<<(std::ostream& os, const MathPoint& p);
};

} // namespace oakseed

#endif
