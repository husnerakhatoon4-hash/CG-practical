# Practical 1: Basic Graphics Functions in C

## 1. Objectives

- To understand the basic concept of computer graphics.
- To learn how to use the graphics.h library in C.
- To draw basic graphical shapes such as pixels, lines, rectangles, circles, ellipses, and arcs.
- To learn how to set background and drawing colors.
- To understand the use of graphics functions in C programming.

## 2. Theory

Computer Graphics is a branch of computer science that deals with creating, displaying, and manipulating images and graphical objects using computers.

In C programming, the `graphics.h` library is used to create graphical objects and perform drawing operations.

This program demonstrates different graphics functions:

- **initgraph():** Initializes the graphics mode.
- **setbkcolor():** Sets the background color.
- **cleardevice():** Clears the graphics screen.
- **setcolor():** Sets the drawing color.
- **putpixel():** Draws a single pixel at a specified position.
- **line():** Draws a straight line.
- **rectangle():** Draws a rectangle.
- **circle():** Draws a circle.
- **ellipse():** Draws an ellipse.
- **arc():** Draws an arc.
- **setfillstyle():** Sets the filling pattern and color.
- **floodfill():** Fills an enclosed area with a specified color.
- **outtextxy():** Displays text at a specified position.
- **getmaxx() and getmaxy():** Return the maximum X and Y coordinates of the graphics screen.
- **closegraph():** Closes the graphics mode.

The program uses these functions to demonstrate different graphical shapes and colors on the screen.


## 3. Algorithm

1. Start the program.
2. Include the required header files.
3. Declare the graphics driver and graphics mode variables.
4. Initialize the graphics system using `initgraph()`.
5. Set the background color using `setbkcolor()`.
6. Clear the graphics screen using `cleardevice()`.
7. Set the drawing color using `setcolor()`.
8. Draw a pixel using `putpixel()`.
9. Draw a line using `line()`.
10. Draw a rectangle using `rectangle()`.
11. Draw a circle using `circle()`.
12. Draw an ellipse using `ellipse()`.
13. Draw an arc using `arc()`.
14. Set the fill style and fill the required area.
15. Display text using `outtextxy()`.
16. Display the maximum X and Y coordinates.
17. Wait for a key press using `getch()`.
18. Close the graphics system using `closegraph()`.
19. Stop the program.



## 4. Flowchart

```mermaid
flowchart TD
    A([Start]) --> B[Initialize Graphics]
    B --> C[Set Background and Drawing Color]
    C --> D[Draw Basic Shapes]
    D --> E[Fill Shape and Display Text]
    E --> F[Display Maximum X and Y Coordinates]
    F --> G[Close Graphics]
    G --> H([Stop])
```
