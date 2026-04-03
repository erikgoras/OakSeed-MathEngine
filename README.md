# OakSeed STEM-AI: MathEngine Core (v1.1)

**Architect:** Erik Göras  
**Platform:** Optimized for ARM64 (Raspberry Pi 5 / NVIDIA Jetson)  
**Status:** Baseline Validated

## Overview
The OakSeed MathEngine is a high-performance 3D geometric library designed for autonomous agents and robotics. It provides the mathematical foundation for spatial awareness, distance calculations, and angular relations between points, vectors, lines, and planes.

## Moat Strategy & Distribution
To protect the intellectual property and unique implementation logic developed over decades, the MathEngine is distributed as a **Header-Only API** combined with a **Compiled Binary Library**.

* **Headers (`.h`):** Publicly available for integration and architectural review.
* **Implementation (`.so`):** Provided as a compiled shared object to ensure core logic integrity.

## Quick Start (Validation)
To verify the engine, use the included validation suite:
```bash
g++ -o oakseed_val test_oakseed_stem_ai.cpp -L. -loakseed_math -lm
./oakseed_val
