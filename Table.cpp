#include "Table.h"
#include <iostream>
#include <stdexcept>

Table::Table(int tableNumber,
    int tableCapacity,
    bool tableOccupied)
    : number(tableNumber),
    capacity(tableCapacity),
    occupied(tableOccupied)
{
    if (tableNumber <= 0)
    {
        throw std::invalid_argument(
            "Table number must be greater than zero."
        );
    }

    if (tableCapacity <= 0)
    {
        throw std::invalid_argument(
            "Table capacity must be greater than zero."
        );
    }
}


int Table::getNumber() const
{
    return number;
}

int Table::getCapacity() const
{
    return capacity;
}

bool Table::isOccupied() const
{
    return occupied;
}

bool Table::setNumber(int newNumber)
{
    if (newNumber <= 0)
    {
        return false;
    }

    number = newNumber;

    return true;
}

bool Table::setCapacity(int newCapacity)
{
    if (newCapacity <= 0)
    {
        return false;
    }

    capacity = newCapacity;

    return true;
}

void Table::setOccupied(bool newOccupied)
{
    occupied = newOccupied;
}

void Table::displayInfo() const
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