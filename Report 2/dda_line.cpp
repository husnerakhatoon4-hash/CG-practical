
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
