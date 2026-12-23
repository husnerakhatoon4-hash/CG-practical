
# COMPUTER GRAPHICS LAB REPORT

## Experiment: DDA Line Drawing Algorithm

### 1. Objective
To implement Digital Differential Analyzer (DDA) Line Drawing Algorithm using C++ programming language.

### 2. Introduction
Computer Graphics is a branch of computer science that deals with creating, manipulating and displaying visual images using computers.

Line drawing is one of the basic operations in computer graphics. DDA is a line drawing algorithm used to generate a straight line between two given points.

### 3. Theory
DDA stands for Digital Differential Analyzer. It is a scan conversion algorithm used to draw a straight line on a raster display.

The algorithm calculates intermediate points between the starting and ending coordinates of a line.

It uses incremental calculations to determine the next pixel position.

### 4. Mathematical Formula

dx = x2 - x1

dy = y2 - y1

steps = max(|dx|, |dy|)

Xinc = dx / steps

Yinc = dy / steps

New X = X + Xinc

New Y = Y + Yinc

### 5. Algorithm
1. Start the program.
2. Input the starting point (x1, y1).
3. Input the ending point (x2, y2).
4. Calculate dx and dy.
5. Calculate the number of steps.
6. Calculate Xinc and Yinc.
7. Initialize x = x1 and y = y1.
8. Generate intermediate points.
9. Round the coordinates to the nearest integer.
10. Repeat until all points are generated.
11. Stop.

### 6. Source Code

```cpp
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int main()
{
    float x1, y1, x2, y2;
    float dx, dy, steps;
    float x, y, xinc, yinc;

    cout << "Enter starting point (x1, y1): ";
    cin >> x1 >> y1;

    cout << "Enter ending point (x2, y2): ";
    cin >> x2 >> y2;

    dx = x2 - x1;
    dy = y2 - y1;

    steps = max(abs(dx), abs(dy));

    if (steps == 0)
    {
        cout << "Both points are same.";
        return 0;
    }

    xinc = dx / steps;
    yinc = dy / steps;

    x = x1;
    y = y1;

    cout << "\nDDA Line Points:\n";

    for (int i = 0; i <= steps; i++)
    {
        cout << "(" << round(x) << ", "
             << round(y) << ")" << endl;

        x += xinc;
        y += yinc;
    }

    return 0;
}
```

### 7. Advantages
- Simple and easy to understand.
- Easy to implement.
- Supports different line slopes.

### 8. Disadvantages
- Uses floating-point calculations.
- Rounding errors may occur.
- Less efficient than integer-based algorithms.

### 9. Applications
- Computer Graphics.
- Raster display systems.
- Line drawing applications.

### 10. Conclusion
The DDA Line Drawing Algorithm was successfully implemented using C++. The algorithm generates intermediate points between two given endpoints to draw a straight line.
