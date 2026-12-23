#include <stdio.h>
#include <graphics.h>
#include <conio.h>

void drawCircle(int xc, int yc, int r)
{
    int x = 0;
    int y = r;
    int p = 1 - r;

    while (x <= y)
    {
        putpixel(xc + x, yc + y, GREEN);
        putpixel(xc - x, yc + y, GREEN);
        putpixel(xc + x, yc - y, GREEN);
        putpixel(xc - x, yc - y, GREEN);
        putpixel(xc + y, yc + x, GREEN);
        putpixel(xc - y, yc + x, GREEN);
        putpixel(xc + y, yc - x, GREEN);
        putpixel(xc - y, yc - x, GREEN);

        x++;

        if (p < 0)
            p = p + 2 * x + 1;
        else
        {
            y--;
            p = p + 2 * x - 2 * y + 1;
        }
    }
}

int main()
{
    int xc = 320, yc = 240, r = 100;

    initwindow(640, 480, "Midpoint Circle Algorithm");

    drawCircle(xc, yc, r);

    getch();
    closegraph();

    return 0;
}