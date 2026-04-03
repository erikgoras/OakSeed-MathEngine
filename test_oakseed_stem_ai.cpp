/******************************************************************************
 * Project: OakSeed STEM-AI Engine
 * File: test_oakseed_stem_ai.cpp
 * Version: 1.1 (Baseline Validation)
 * Author: Erik Göras & Gemini AI
 * Description: 
 * A comprehensive, scientifically structured validation suite for the 
 * OakSeed MathEngine. This file traverses every class (Point, Vector, 
 * Line, Plane) and every constructor/method to establish a functional baseline.
 *****************************************************************************/

#include <iostream>
#include <iomanip>
#include "MathPoint.h"
#include "MathVector.h"
#include "MathLine.h"
#include "MathPlane.h"

using namespace oakseed;
using namespace std;

// Helper to print section headers
void printHeader(const string& title) {
    cout << "\n==========================================================" << endl;
    cout << "  VALIDATION STEP: " << title << endl;
    cout << "==========================================================" << endl;
}

int main() {
    cout << fixed << setprecision(4);
    cout << "OAKSEED STEM-AI ENGINE - FULL SYSTEM TRAVERSAL" << endl;
    cout << "Starting Baseline Validation..." << endl;

    // -----------------------------------------------------------
    // 1. MATHPOINT VALIDATION
    // -----------------------------------------------------------
    printHeader("MATHPOINT - Fundamentals");
    
    cout << "[Step 1.1] Constructor: Default (0,0,0)" << endl;
    MathPoint pZero;
    cout << "  Result pZero: (" << pZero << ")" << endl;

    cout << "[Step 1.2] Constructor: Explicit (10, 20, 30)" << endl;
    MathPoint p1(10.0, 20.0, 30.0);
    MathPoint p2(40.0, 60.0, 80.0);
    cout << "  Result p1: (" << p1 << ")" << endl;
    cout << "  Result p2: (" << p2 << ")" << endl;

    cout << "[Step 1.3] Method: distanceTo()" << endl;
    double dist = p1.distanceTo(p2);
    cout << "  Distance P1 to P2: " << dist << " units" << endl;


    // -----------------------------------------------------------
    // 2. MATHVECTOR VALIDATION
    // -----------------------------------------------------------
    printHeader("MATHVECTOR - Algebra & Erik-Logic");

    cout << "[Step 2.1] Constructor: From two points (P1 to P2)" << endl;
    MathVector v1(p1, p2);
    cout << "  Vector V1: (" << v1 << ")" << endl;

    cout << "[Step 2.2] Method: length() & unitVector()" << endl;
    cout << "  V1 Magnitude: " << v1.length() << endl;
    cout << "  V1 Unit Vector: (" << v1.unitVector() << ")" << endl;

    cout << "[Step 2.3] Erik-Logic: Length Adjustment (+10 units)" << endl;
    MathVector vExtended = v1 + 10.0;
    cout << "  New Vector: (" << vExtended << ")" << endl;
    cout << "  New Magnitude: " << vExtended.length() << " (Expected: " << v1.length() + 10.0 << ")" << endl;

    cout << "[Step 2.4] Product Operations: Dot & Cross" << endl;
    MathVector vX(1, 0, 0);
    MathVector vY(0, 1, 0);
    cout << "  V_X dot V_Y: " << vX.dotProduct(vY) << " (Expected: 0.0)" << endl;
    cout << "  V_X cross V_Y: (" << vX.crossProduct(vY) << ") (Expected: 0,0,1)" << endl;


    // -----------------------------------------------------------
    // 3. MATHLINE VALIDATION
    // -----------------------------------------------------------
    printHeader("MATHLINE - Linear Geometry");

    cout << "[Step 3.1] Constructor: From Points P1, P2" << endl;
    MathLine line1(p1, p2);
    cout << "  " << line1 << endl;

    cout << "[Step 3.2] Method: getMidpoint()" << endl;
    cout << "  Midpoint: (" << line1.getMidpoint() << ")" << endl;

    cout << "[Step 3.3] Method: distanceToPoint()" << endl;
    MathPoint pOff(10, 10, 10);
    cout << "  Distance from " << pOff << " to line: " << line1.distanceToPoint(pOff) << endl;


    // -----------------------------------------------------------
    // 4. MATHPLANE VALIDATION - The "Complex" Class
    // -----------------------------------------------------------
    printHeader("MATHPLANE - Surface Equations");

    cout << "[Step 4.1] Constructor A: Explicit (ax + by + cz + d = 0)" << endl;
    MathPlane pl1(0, 0, 1, -5); // Horizontal plane at Z=5
    cout << "  " << pl1 << endl;

    cout << "[Step 4.2] Constructor B: Normal and Point" << endl;
    MathVector norm(0, 1, 0); // Normal pointing up Y-axis
    MathPoint pOnPlane(0, 10, 0); 
    MathPlane pl2(norm, pOnPlane);
    cout << "  Created via Normal (0,1,0) at P(0,10,0):" << endl;
    cout << "  " << pl2 << endl;

    cout << "[Step 4.3] Constructor C: Three Points (Defining a Plane)" << endl;
    MathPoint tp1(0,0,0), tp2(1,0,0), tp3(0,1,0);
    MathPlane pl3(tp1, tp2, tp3);
    cout << "  Created via (0,0,0), (1,0,0), (0,1,0):" << endl;
    cout << "  " << pl3 << " (Expected: 0x + 0y + 1z + 0 = 0)" << endl;

    cout << "[Step 4.4] Method: distanceToPoint()" << endl;
    MathPoint pAbove(0,0,10);
    cout << "  Distance from (0,0,10) to pl3: " << pl3.distanceToPoint(pAbove) << " units" << endl;

    cout << "[Step 4.5] Method: angleWith() [Plane to Plane]" << endl;
    cout << "  Angle between pl1 (Z-plane) and pl2 (Y-plane): " << pl1.angleWith(pl2) << " deg" << endl;

    printHeader("SYSTEM CHECK COMPLETE - BASELINE ESTABLISHED");
    
    return 0;
}
