#include "String.h"
#include <cstring>
#include <iostream>

int String::count = 0;

void String::createArr(const char* text)
{
    delete[] array;
    size = strlen(text) + 1;
    array = new char[size];
    for (int i = 0; i < size - 1; ++i)
    {
        array[i] = text[i];
    }
        
    array[size - 1] = '\0';
}

void String::createSizeArr(int size2)
{
    delete[] array;
    size = size2;
    array = new char[size];
    for (int i = 0; i < size - 1; ++i)
    {
        array[i] = ':';
    }
        
    array[size - 1] = '\0';
}

void String::print() const
{
    std::cout << array << std::endl;
}

int String::getCount()
{
    return count;
}