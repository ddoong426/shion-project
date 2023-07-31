#include "ShionMemory.h"

ShionMemory::ShionMemory()
{

}

void ShionMemory::Choose()
{
	int Answer;

    std::cout << "";

	std::cin >> Answer;
}

void ShionMemory::Typing(unsigned int speed, const char* content)
{
    int i = 0;

    while (content[i] != '\0')
    {
        printf("%c", content[i++]);
        fflush(stdout);
        Sleep(speed);
    }
}
