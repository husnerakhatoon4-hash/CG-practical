# Experiment 4

## Midpoint Circle Generation Algorithm

### 1. Aim
To implement the Midpoint Circle Generation Algorithm to draw a circle on the computer screen.

### 2. Theory
The Midpoint Circle Generation Algorithm is a computer graphics algorithm used to draw a circle efficiently.

It uses a decision parameter to determine the next pixel position. Instead of calculating every point on the circle, it calculates points in one octant and uses eight-way symmetry to obtain the remaining points.

### 3. Initial Parameters
- Initial point: (x, y) = (0, r)
- Decision parameter: p = 1 - r
- Circle centre: (xc, yc)
- Radius: r

### 4. Algorithm
1. Start.
2. Initialize the graphics window.
3. Set the centre (xc, yc) and radius r.
4. Initialize x = 0, y = r and p = 1 - r.
5. Plot the eight symmetric points.
6. Increase x by 1.
7. If p is less than 0, update p = p + 2x + 1.
8. Otherwise, decrease y by 1 and update p = p + 2x - 2y + 1.
9. Repeat until x becomes greater than y.
10. Close the graphics window.
11. Stop.

### 5. Eight-Way Symmetry
For every calculated point (x, y), the following eight points are plotted:

1. (xc + x, yc + y)
2. (xc - x, yc + y)
3. (xc + x, yc - y)
4. (xc - x, yc - y)
5. (xc + y, yc + x)
6. (xc - y, yc + x)
7. (xc + y, yc - x)
8. (xc - y, yc - x)

### 6. Advantages
- It is efficient and easy to implement.
- It uses integer calculations.
- It uses eight-way symmetry.
- It reduces computation time.

### 7. Conclusion
The Midpoint Circle Generation Algorithm was successfully implemented to draw a circle using the eight-way symmetry property.
