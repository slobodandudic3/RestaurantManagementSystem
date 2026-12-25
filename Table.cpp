#include "Table.h"
#include <iostream>
#include <stdexcept>

Table::Table(int number,
    int capacity,
    bool occupied)
    : number(number),
    capacity(capacity),
    occupied(occupied)
{
    if (number <= 0)
    {
        throw std::invalid_argument(
            "Table number must be greater than zero."
        );
    }

    if (capacity <= 0)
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

bool Table::setNumber(int number)
{
    if (number <= 0)
    {
        return false;
    }

    this->number = number;

    return true;
}

bool Table::setCapacity(int capacity)
{
    if (capacity <= 0)
    {
        return false;
    }

    this->capacity = capacity;

    return true;
}

void Table::setOccupied(bool occupied)
{
    this->occupied = occupied;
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