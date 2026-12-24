#include "Input.h"
#include <iostream>
#include <limits>

bool readMenuChoice(int& choice)
{
    std::cin >> choice;

    if (std::cin.fail())
    {
        if (std::cin.eof() || std::cin.bad())
        {
            return false;
        }

        std::cin.clear();

        std::cin.ignore(
            std::numeric_limits<std::streamsize>::max(), '\n'
        );

        std::cout << "Invalid input! Please enter a number.\n";

        choice = -1;

        return false;
    }

    return true;
}