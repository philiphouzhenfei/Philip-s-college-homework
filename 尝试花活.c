#include <stdio.h>
#include <math.h>
#include <windows.h>

#define W  70
#define H  32

void gotoxy(int x, int y) {
    COORD c = { (SHORT)x, (SHORT)y };
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

int main(void) {
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);

    /* 隐藏光标，避免闪烁 */
    CONSOLE_CURSOR_INFO ci;
    GetConsoleCursorInfo(hOut, &ci);
    ci.bVisible = FALSE;
    SetConsoleCursorInfo(hOut, &ci);

    system("color 0C");   /* 黑底红字 */

    for (int t = 0; ; t++) {
        double s = 1.0 + 0.15 * sin(t * 0.3);   /* 心跳缩放系数 */

        for (int row = 0; row < H; row++) {
            gotoxy(0, row);                     /* 每行只定位一次，效率更高 */
            for (int col = 0; col < W; col++) {
                double x = (col - W / 2.0) / (W / 4.0) / s;
                double y = -(row - H / 2.0) / (H / 4.0) / s;
                double a = x * x + y * y - 1.0;
                double f = a * a * a - x * x * y * y * y;
                putchar(f <= 0.0 ? '*' : ' ');
            }
        }

        gotoxy(W / 2 - 8, H + 1);
        printf("I Love You! Xuan");

        Sleep(60);   /* 每帧约 60ms */
    }
    return 0;
}