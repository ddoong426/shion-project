#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <conio.h>
#include <windows.h>
#include <windows.h>
#include "ShionMemory.h"

#define UP 72
#define DOWN 80

#define LEFT 75
#define RIGHT 77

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

    ShionMemory Shion;

    Shion.Typing(20, "dondong");

    return 0;
}