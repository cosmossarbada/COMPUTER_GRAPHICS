
#include<stdio.h>
#include<graphics.h>
#include<conio.h>
#include<math.h>
#include<stdlib.h>
#include<dos.h>

float round(float a);

void main()
{
    int gd = DETECT, gm;
    int x1, y1, x2, y2, x3, y3, steps, k;
    float xincr, yincr, x, y, dx, dy;

    printf("Enter x1, y1: ");
    scanf("%d%d", &x1, &y1);

    printf("Enter x2, y2: ");
    scanf("%d%d", &x2, &y2);

    printf("Enter x3, y3: ");
    scanf("%d%d", &x3, &y3);

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // First line (x1,y1) to (x2,y2)
    dx = x2 - x1;
    dy = y2 - y1;

    if(abs(dx) > abs(dy))
        steps = abs(dx);
    else
        steps = abs(dy);

    xincr = dx / (float)steps;
    yincr = dy / (float)steps;

    x = x1;
    y = y1;

    for(k = 1; k <= steps; k++)
    {
        delay(50);
        x = x + xincr;
        y = y + yincr;
        putpixel(round(x), round(y), RED);
    }

    // Second line (x2,y2) to (x3,y3)
    dx = x3 - x2;
    dy = y3 - y2;

    if(abs(dx) > abs(dy))
        steps = abs(dx);
    else
        steps = abs(dy);

    xincr = dx / (float)steps;
    yincr = dy / (float)steps;

    x = x2;
    y = y2;

    for(k = 1; k <= steps; k++)
    {
        delay(50);
        x = x + xincr;
        y = y + yincr;
        putpixel(round(x), round(y), RED);
    }

    // Third line (x3,y3) to (x1,y1)
    dx = x1 - x3;
    dy = y1 - y3;

    if(abs(dx) > abs(dy))
        steps = abs(dx);
    else
        steps = abs(dy);

    xincr = dx / (float)steps;
    yincr = dy / (float)steps;

    x = x3;
    y = y3;

    for(k = 1; k <= steps; k++)
    {
        delay(50);
        x = x + xincr;
        y = y + yincr;
        putpixel(round(x), round(y), RED);
    }

    outtextxy(200, 20, "DDA Triangle");

    outtextxy(x1+5, y1-5, "(x1,y1)");
    outtextxy(x2+5, y2+5, "(x2,y2)");
    outtextxy(x3+5, y3+5, "(x3,y3)");

    getch();
    closegraph();
}

float round(float a)
{
    int b;
    b = a + 0.5;
    return b;
}
