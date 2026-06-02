#include <graphics.h>
#include <math.h>
#include <stdio.h>
#include <conio.h>

void drawTriangle(int x1, int y1, int x2, int y2, int x3, int y3) {
    line(x1, y1, x2, y2);
    line(x2, y2, x3, y3);
    line(x3, y3, x1, y1);
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\MinGW\\lib\\libbgi.a");  // Specify the path to your BGI library
    
    int x1 = 100, y1 = 100;
    int x2 = 150, y2 = 50;
    int x3 = 200, y3 = 100;
    
    // Original triangle
    drawTriangle(x1, y1, x2, y2, x3, y3);
    getch();
    cleardevice();
    
    // Translation
    int tx = 50, ty = 50;
    drawTriangle(x1 + tx, y1 + ty, x2 + tx, y2 + ty, x3 + tx, y3 + ty);
    outtextxy(10, 10, "Translated");
    getch();
    cleardevice();
    
    // Scaling
    float sx = 1.5, sy = 1.5;
    drawTriangle(x1 * sx, y1 * sy, x2 * sx, y2 * sy, x3 * sx, y3 * sy);
    outtextxy(10, 10, "Scaled");
    getch();
    cleardevice();
    
    // Rotation (about origin)
    float angle = 45;
    float rad = angle * 3.14159 / 180;
    int xr1 = x1 * cos(rad) - y1 * sin(rad);
    int yr1 = x1 * sin(rad) + y1 * cos(rad);
    int xr2 = x2 * cos(rad) - y2 * sin(rad);
    int yr2 = x2 * sin(rad) + y2 * cos(rad);
    int xr3 = x3 * cos(rad) - y3 * sin(rad);
    int yr3 = x3 * sin(rad) + y3 * cos(rad);
    drawTriangle(xr1, yr1, xr2, yr2, xr3, yr3);
    outtextxy(10, 10, "Rotated");
    getch();
    
    closegraph();
    return 0;
}