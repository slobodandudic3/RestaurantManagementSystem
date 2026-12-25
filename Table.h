#pragma once

class Table
{
private:
    int number;
    int capacity;
    bool occupied;

public:

    //Constructor
    Table(int tableNumber,
        int tableCapacity,
        bool tableOccupied = false);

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