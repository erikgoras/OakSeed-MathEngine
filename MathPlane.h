/******************************************************************************
 * Project: MathVector Library (OakSeed STEM-AI Engine)
 * File: MathPlane.h
 * Description: 
 * 3D Plane definition (ax + by + cz + d = 0) for the OakSeed STEM-AI Engine.
 * Supports plane creation from points/normals and point-to-plane relations.
 *****************************************************************************/

#ifndef OAKSEED_MATH_PLANE_H
#define OAKSEED_MATH_PLANE_H

#include "MathPoint.h"
#include "MathVector.h"

namespace oakseed {

class MathPlane {
public:
    double a, b, c, d; // Normal (a,b,c) and offset d

    // Constructors
    MathPlane();
    MathPlane(double a_init, double b_init, double c_init, double d_init);
    
    // Define plane using a normal vector and a point on the plane
    MathPlane(const MathVector& normal, const MathPoint& p);
    
    // Define plane using three points (defines a unique plane)
    MathPlane(const MathPoint& p1, const MathPoint& p2, const MathPoint& p3);

    // Geometry Methods
    MathVector getNormal() const;
    double distanceToPoint(const MathPoint& p) const;
    double angleWith(const MathPlane& other) const;
    bool isParallel(const MathPlane& other, double tolerance = 1e-6) const;
    bool isOrthogonal(const MathPlane& other, double tolerance = 1e-6) const;

    friend std::ostream& operator<<(std::ostream& os, const MathPlane& pl);
};

} // namespace oakseed

#endif
