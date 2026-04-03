/******************************************************************************
 * Project: MathVector Library (OakSeed STEM-AI Engine)
 * File: MathLine.h
 * Description: 
 * 3D Line definition for the OakSeed STEM-AI Engine.
 * Supports line definition via points and vector-based geometric relations.
 *****************************************************************************/

#ifndef OAKSEED_MATH_LINE_H
#define OAKSEED_MATH_LINE_H

#include "MathPoint.h"
#include "MathVector.h"

namespace oakseed {

class MathLine {
public:
    MathPoint p1;
    MathPoint p2;

    // Constructors
    MathLine();
    MathLine(const MathPoint& start, const MathPoint& end);

    // Geometry Methods
    double length() const;
    MathVector toVector() const; // Returns vector from p1 to p2
    MathPoint getMidpoint() const;
    
    // Distance from a point to this line (perpendicular distance)
    double distanceToPoint(const MathPoint& p) const;

    friend std::ostream& operator<<(std::ostream& os, const MathLine& l);
};

} // namespace oakseed

#endif
