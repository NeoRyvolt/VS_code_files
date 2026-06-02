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
            setfillstyle(SOLID_FILL, RED);  // Add this line to fill the circle
            circle(x + i, y, 20);
            floodfill(x + i, y, WHITE);     // Add this line to fill the circle
            delay(50);  // Increased delay to 50ms to make movement more visible
        }
        getch();
        closegraph();
        return 0;
    }