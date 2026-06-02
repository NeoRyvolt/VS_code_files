#include <graphics.h>
#include <conio.h>
#include <dos.h>
int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");
    int x = 50, y = 200; // Starting position
    for (int i = 0; i < 400; i++) {
        cleardevice(); // Clear previous frame
        setcolor(WHITE);
        circle(x + i, y, 20); // Draw circle at new position
        delay(10); // Pause for 10 milliseconds
    }
    getch();
    closegraph();
    return 0;
}