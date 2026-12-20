# Computer Graphics – Report 3

## Experiment: Bresenham's Line Drawing Algorithm

### Objective
To implement Bresenham's Line Drawing Algorithm using C++ graphics.

### Theory
Bresenham's Line Drawing Algorithm is a line scan conversion algorithm used to draw a straight line between two points on a computer screen. It uses an integer decision parameter to determine the next pixel position.

### Algorithm
1. Start the program.
2. Input the starting and ending coordinates.
3. Calculate dx and dy.
4. Determine the direction of movement.
5. Calculate the initial decision parameter.
6. Select the next pixel based on the decision parameter.
7. Repeat until the endpoint is reached.
8. Close the graphics window.

### Source Code
See `bresenham_line.cpp`.

### Conclusion
Bresenham's Line Drawing Algorithm was implemented to draw a straight line using pixel coordinates and an integer decision parameter.