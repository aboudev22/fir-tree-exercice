// fir tree

#include <iostream>
#include <string.h>

int main()
{
	int firSize = 0;
	int firMaxSize = 25;
	int firMinSize = 5;
	std::string string1 = "**";

	std::cout << "Please enter a fir size in range [" << firMaxSize << "," << firMinSize << "] : ";
	std::cin >> firSize;

	if (firSize < firMinSize || firSize > firMaxSize)
	{
		std::cerr << "The size must be in range [" << firMinSize << "," << firMaxSize << "]" << std::endl;
		std::cerr << "Existing." << std::endl;
		return -1;
	}

	std::cout << std::endl;

	short int blank = firSize - 1;

	for (int i = 1; i <= firSize; i++)
	{
		for (int i = 0; i < blank; i++)
		{
			std::cout << " ";
		}
		short int j = i;
		while (j >= 1)
		{
			std::cout << string1;
			j--;
		}
		std::cout << std::endl;
		blank--;
	}

	for (int i = 0; i < 4; i++)
	{
		for (int j = 0; j < firSize - 1; j++)
		{
			std::cout << " ";
		}
		std::cout << "||" << std::endl;
	}

	return 0;

}