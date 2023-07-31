#pragma once
#include <iostream>
#include <windows.h>

class ShionMemory
{
private:
	int value;
	int count;

public:
	ShionMemory();

	void Choose();

    void Typing(unsigned int speed, const char* content);
};

