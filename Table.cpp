#include "Table.h"
#include <iostream>

void Table::displayInfo()
{
    std::cout << "------------------------------\n";
    std::cout << "Table number: " << number << "\n";
    std::cout << "Capacity: " << capacity << "\n";

    if (occupied) 
    {
        std::cout << "Status: Occupied\n";
    }
    else
    {
        std::cout << "Status: Available\n";
    }

    std::cout << "------------------------------\n";
}