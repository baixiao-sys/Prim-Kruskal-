#include <graphics.h>
#include <conio.h>
int main0()
{
    initgraph(640, 480);
    circle(320, 240, 50);
    setcolor(GREEN);
    setfillcolor(WHITE);
    fillcircle(240, 240, 50);
    _getch();
    closegraph();
    return 0;
}
