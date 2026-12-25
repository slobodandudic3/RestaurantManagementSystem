#include "Input.h"
#include <iostream>
#include <string>
#include <sstream>

bool readMenuChoice(int& choice)
{
    std::string line;

    if (!std::getline(std::cin, line))
    {
        choice = -1;
        return false;
    }

    std::istringstream stream(line);

    int value;
    char extra;

    if (!(stream >> value) || (stream >> extra))
    {
        std::cout << "Invalid input! Please enter a number.\n";

        choice = -1;

        return false;
    }

    choice = value;

    return true;
}