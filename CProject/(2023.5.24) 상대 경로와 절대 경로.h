#pragma once
#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include "FrameWork/LoadManager.h"




#define UP 72
#define DOWN 80

#define LEFT 75
#define RIGHT 77

void GotoXY(int x, int y)
{
    COORD position = { x, y };

    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), position);
}

typedef struct Select
{
    int x, y;
    const char* shape;
}Select;

void Keyboard(Select* selectPtr)
{
    char key = 0;

    if (_kbhit())
    {
        key = _getch();

        if (key == -32)
        {
            key = _getch();
        }

        switch (key)
        {
        case UP: selectPtr->y -= 5;
            break;
        case DOWN: selectPtr->y += 5;
            break;
        }
    }
}

void Typing(unsigned int speed, const char* content)
{
    int i = 0;

    while (content[i] != '\0')
    {
        printf("%c", content[i++]);
        fflush(stdout);
        Sleep(speed);
    }
}

int main()
{

    // ReadTextFile("DB.txt");
    // Typing(60, "Dongstoria");

    int stage = 0;

    Select select = { 15,29,"ขั" };

    while (1)
    {
        Keyboard(&select);
        switch (stage)
        {
        case 0: ReadTextFile("Resources/DB.txt");
            break;
        case 1: ReadTextFile("Monster.txt");
            break;
        }

        system("cls");
    }
    GotoXY(select.x, select.y);
    printf("%s", select.shape);

    return 0;
}
