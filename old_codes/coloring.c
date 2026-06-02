#include <graphics.h>
#include <conio.h>
void floodFill(int x, int y, int oldColor, int newColor) {
    if (getpixel(x, y) == oldColor) {
        putpixel(x, y, newColor);
        floodFill(x + 1, y, oldColor, newColor);
        floodFill(x - 1, y, oldColor, newColor);
        floodFill(x, y + 1, oldColor, newColor);
        floodFill(x, y - 1, oldColor, newColor);
    }
}
int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\MinGW\\lib\\libbgi.a");
    rectangle(100, 100, 200, 200); // Draw boundary
    floodFill(150, 150, BLACK, RED); // Fill inside
    getch();
    closegraph();
    return 0;
}