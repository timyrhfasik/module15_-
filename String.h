#pragma once
#include <iostream>

class String
{

	int size;
	char* array;
	static int count;
	
public:


	String() : String(80) {}

	String(int size2) : size(size2)
	{
		array = new char[size];
		for (int i = 0; i < size - 1; ++i)
		{
			array[i] = ':';
		}
			
		array[size - 1] = '\0';
		++count;
	}
	String(const char* text) : String(strlen(text) + 1)
	{
		strcpy_s(array, size, text);

	}
	~String() {
		delete[] array;
		--count;
	}

	void createArr(const char* text);
	void createSizeArr(int size2);
	void print() const;

	static int getCount();
};

