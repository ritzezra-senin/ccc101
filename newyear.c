
#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define WIDTH 120
#define HEIGHT 50

void gotoxy(int x, int y) {
    COORD pos = {(SHORT)x, (SHORT)y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void hideCursor() {
    CONSOLE_CURSOR_INFO cursor;
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);

    GetConsoleCursorInfo(h, &cursor);
    cursor.bVisible = FALSE;
    SetConsoleCursorInfo(h, &cursor);
}

void clearScreen() {
    system("cls");
}

void printAt(int x, int y, const char *text) {
    gotoxy(x, y);
    printf("%s", text);
}

// MOVING STAR BORDER
void starBorder(int frame) {
    int i;

    setColor(11);

    for (i = 0; i < WIDTH; i++) {
        gotoxy(i, 0);
        putchar((i + frame) % 4 == 0 ? '*' : '-');

        gotoxy(i, HEIGHT - 1);
        putchar((i + frame) % 4 == 0 ? '*' : '-');
    }

    for (i = 1; i < HEIGHT - 1; i++) {
        gotoxy(0, i);
        putchar('*');

        gotoxy(WIDTH - 1, i);
        putchar('*');
    }
}

// FIREWORKS
void fireworks(int x, int y, int frame) {

    int dx[] = {0, 1, 2, 1, 0, -1, -2, -1};
    int dy[] = {-2, -1, 0, 1, 2, 1, 0, -1};

    int radius = 1 + (frame % 5);
    int i;

    setColor(9 + (frame % 7));

    for (i = 0; i < 8; i++) {

        int px = x + dx[i] * radius;
        int py = y + dy[i] * radius;

        if (px > 1 && px < WIDTH - 2 &&
            py > 1 && py < HEIGHT - 2) {

            gotoxy(px, py);

            putchar((frame % 2 == 0) ? '*' : '+');
        }
    }

    // Center of the fireworks
    setColor(14);
    gotoxy(x, y);
    putchar('*');
}

// BLINKING ASCII FACE
void drawFace(int frame) {

    setColor(9 + (frame % 7));

    gotoxy(0, 3);

    printf("                                           ...::::::..\n");
    printf("                                      .:^^~~~^^^^^^^^:^:.::...\n");
    printf("                                    .^~~~~^^^^::::::^::^^^^^^^^^:.\n");
    printf("                                  .^~~~^^^::::::::::^^::::^^^^^^^~^.\n");
    printf("                                 ^!!~^^^^:::.....:::^~^::::::^^^^^^~:\n");
    printf("                               .~!~^^~~::...::^^~~!7777~^:::::^^^^^^~^\n");
    printf("                              :!!~^^~^:..:^~7?JJYYYYYYJJ?!~^:::^:^^^^~^\n");
    printf("                             ^!~^^^~^::.:~7JJYYYYYYYYYYYJJ7!~^:::::^^^~:\n");
    printf("                            :7!^^^~^::.:!?JYYYY5555YYYYYYJJ?!~^:::::^^~~.\n");
    printf("                           :!!^^^^^::.:~?JYYY5555555YYYYYYJJ?!~^::::::^~~;\n");
    printf("                           ~!^^^^^^:..^7JYYY555555555YYYYYYJJ?!~^:::::^^!:\n");
    printf("                          ^~^^^:^^::.:!?YYY5555555555YYYYYYYJJ?7~::::::^~~\n");
    printf("                         .~^^:::^::..~?YYY5555555555555YYYYYYYJJ7~:::::^^~:\n");
    printf("                         ~~^::::::..^?JYY5555555555555555YYYYJJJJ7~:::::^~^\n");
    printf("                        :~^::::::..:~~~!~!!!7?JJYY5YJJ?7!!~~~~~!7?7^:::::^~.\n");
    printf("                       .^^:::::::.:~?JJJJJJ?7???JYYY?7777????JJJJJ?7~:.:::~:\n");
    printf("                       ^~^::::::::~?J?7?~~^!?JJYY5YYYJJJ?!^^~77?JYYY?~:.::^^\n");
    printf("                      .~^::::::::!?JJ77Y7^:7?7JY555YYJ?7J?^^!?!7JYYYY?^..::^.\n");
    printf("                      ^~:::::..^7YYY555YYYJJJYYY5555YYYYYYJJJYYYYYY55Y!:..:::\n");
    printf("                      ^^::::..:?Y55555555555555555555YY5YYYYY555555555?:...::.\n");
    printf("                     :^:::....^Y5555555555555555555555Y555555555555555?::..:::\n");
    printf("                     ^^::.....:J5555555555555555555555YYYY555555555555!::..:::\n");
    printf("                    .^::.......!Y555555555YY55YYY555YJYYJYYYY55555555J^::..:::\n");
    printf("                   :^:........:JY55555YYY5555YJYYYJJ?JYYYYYYYYYYY555!.....:^.\n");
    printf("                    ^^......... ^Y5555YYYYY55555YYYYYYYYYYJYYYYYYY55J:....::^.\n");
    printf("                   .^:.......... ^J5555YYYJ?J???777!!!77777JYYYYYY5J^.....:::\n");
    printf("                   .^:........... :?YYYYYYYYYJJJJ??????JJYYYYYYYYY?:......:::\n");
    printf("                   .^:............ .!JYYYYY5555YYJJJJYYYYYYYYYYYJ!.......::::\n");
    printf("                   :::..............:^!?JYY5555555YYYYYYYYYYYJJ?!.......::::^\n");
    printf("                  .::................^~!!7JYYY55YYYYYYYYYYYJ??77^........:::^.\n");
    printf("                  :::................~???777??JJYYYYYJJJJ??7???7^........:::::\n");
    printf("                 ::::................~?JYYJ??7777777777777?JJJJ7~:.......::::^.\n");
    printf("              ..:::..................:!?JYYYYYJJ?????????JJJJJJ?!^:::::...::::^:.\n");
    printf("        ..:^^^::::...................:^!7JYYYYYYYYJJJJJJJJJJJJJ?7!~!~~~~^:::::::^:.\n");
    printf("    .:^^~^^^::::......................^!7?JYYYYYYYYYYYYJJJJJJJJJJ?JJJJJJ?7!~~~^^:^~^^:..\n");
    printf(" .:~~^^::::::::......................::~7?JYYYYY555YYYYYYYYYYYYYYYYYYYYYYYYJJJ7::::^^^^^~^^:.\n");
    printf("^~^^:::..............................:^~?JJYYY555555555YYYYYYYYY555YYYY555555Y~..:::::::::^^~~^.\n");
    printf("^:::::................................:^!JYYY555555555555555555555555555555557.....::::::::::^^~~:\n");
    printf("::....................................:^~7JYY5555555555555555555555555555555J:......::::::::::::^~^.\n");
    printf("::.....................................^~7?Y55555555555555555555555555555555~.........::::::::::::^^\n");
    printf(":....................................:::^7?J5555555555555555555555555555555?...............:::::::::\n");
    printf(":.....................................^:^!?Y555555555555555555555555555555Y:.............:...:::::::\n");
    printf("......................................:.^7?Y555555555555555555555555555555~...................::::::\n");
    printf("........................................~?YY55555555555555555555555555555J.......................:::\n");
    printf(".......................................:7Y55Y5555555555555555555555555555^.......................:::\n");
}

// COUNTDOWN
void countdown() {

    int n;

    for (n = 5; n >= 1; n--) {

        clearScreen();

        setColor(14);
        printAt(35, 7, "==============================");
        printAt(42, 8, "COUNTDOWN TO 2027");
        printAt(35, 9, "==============================");

        setColor(11);

        gotoxy(49, 15);
        printf("%d", n);

        setColor(15);
        printAt(28, 20, "GET READY FOR A NEW BEGINNING!");

        fflush(stdout);
        Sleep(1000);
    }
}

// WELCOME SCREEN
void welcome() {

    clearScreen();

    setColor(14);
    printAt(34, 12, "WELCOME TO THE NEW YEAR!");

    setColor(11);
    printAt(33, 14, "LET THE CELEBRATIONS BEGIN!");

    Sleep(1500);
}

void animateBorder(int frame) {

    char name[] = "HAPPY NEW YEAR";
    int x, y;

    setColor(11);

    // TOP
    if (frame < 124) {
        x = frame;
        gotoxy(x, 0);
        printf("%s", name);
    }

    // RIGHT
    else if (frame < 159) {
        y = frame - 124;
        gotoxy(123, y);
        printf("%s", name);
    }

    // BOTTOM
    else if (frame < 283) {
        x = 123 - (frame - 159);
        gotoxy(x, 40);
        printf("%s", name);
    }

    // LEFT
    else {
        y = 40 - (frame - 283);
        gotoxy(0, y);
        printf("%s", name);
    } 
}

// MAIN CELEBRATION
void celebration() {

    int frame;

    for (frame = 0; frame < 318; frame++) {

        clearScreen();

        // Animated border
        animateBorder(frame);

        // Fireworks
        fireworks(15, 7, frame);
        fireworks(85, 7, frame + 2);
        fireworks(15, 22, frame + 4);
        fireworks(85, 22, frame + 6);

        // Blinking face
        drawFace(frame);

        // Messages
        setColor(10 + (frame % 6));
        printAt(20, 46, "MAY YOUR YEAR BE FILLED WITH HAPPINESS!");

        setColor(14);
        printAt(27, 47, "CHEERS TO A BRIGHTER TOMORROW!");

        fflush(stdout);

        Sleep(30);
    }
}

// FINAL MESSAGE
void finalMessage() {

    clearScreen();

    setColor(14);
    printAt(35, 10, "HAPPY NEW YEAR EVERYONE!");

    setColor(11);
    printAt(22, 13, "May your dreams become reality.");

    setColor(10);
    printAt(25, 15, "Wishing you joy, peace, and success!");

    setColor(13);
    printAt(38, 19, "WELCOME 2027!");

    setColor(15);
    gotoxy(0, HEIGHT - 1);
}

int main() {

    hideCursor();

    clearScreen();

    countdown();

    welcome();

    animateBorder(0);

    celebration();

    finalMessage();

    return 0;
}
