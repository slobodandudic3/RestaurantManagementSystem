#pragma once

class Table
{
private:
    int number = 0;
    int capacity = 0;
    bool occupied = false;

public:
    // Getters
    int getNumber() const;
    int getCapacity() const;
    bool isOccupied() const;

    // Setters
    bool setNumber(int newNumber);
    bool setCapacity(int newCapacity);
    void setOccupied(bool newOccupied);

    // Other methods
    void displayInfo() const;
};