/******************************************************************************
 * Project: MathVector Library (OakSeed STEM-AI Engine)
 * File: MathVector.h
 * Version: 1.1
 * Date: 2026-04-03
 * Author: Erik Göras
 * Description: 
 * Professional 3D Vector engine. Handles vector algebra, magnitude 
 * adjustments (Erik-Logic), and geometric relations between Points, 
 * Lines, and Planes.
 *****************************************************************************/

#ifndef OAKSEED_MATH_VECTOR_H
#define OAKSEED_MATH_VECTOR_H

#include <iostream>
#include "MathPoint.h"

namespace oakseed {

// Forward declarations for geometric relations to avoid circularity
class MathLine;
class MathPlane;

class MathVector {
public:
    double x, y, z;

    // --- Constructors ---
    MathVector();
    MathVector(double x_init, double y_init, double z_init);
    // Construct vector from two points (The 90s Core: P2 - P1)
    MathVector(const MathPoint& start, const MathPoint& end);

    // --- Core Vector Algebra ---
    double length() const;
    MathVector unitVector() const;
    double dotProduct(const MathVector& v) const;
    MathVector crossProduct(const MathVector& v) const;

    // --- Advanced Geometric Relations ---
    double angleWith(const MathVector& v) const;
    double angleWith(const MathPlane& plane) const; 
    bool isOrthogonal(const MathVector& v, double tolerance = 1e-6) const;
    bool isParallel(const MathVector& v, double tolerance = 1e-6) const;
    
    // --- Projections & Transformations ---
    MathVector projectOnto(const MathVector& v) const;

    // --- Operator Overloading ---
    MathVector operator+(const MathVector& v) const;
    MathVector operator-(const MathVector& v) const;
    MathVector operator*(double scalar) const;
    
    // Erik-Logic: Direct length adjustment while maintaining direction
    MathVector operator+(double length_adj) const; 
    MathVector operator-(double length_adj) const; 

    friend std::ostream& operator<<(std::ostream& os, const MathVector& v);
};

} // namespace oakseed

#endif
