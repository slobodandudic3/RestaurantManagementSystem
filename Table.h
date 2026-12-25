#pragma once

class Table
{
private:
    int number;
    int capacity;
    bool occupied;

public:

    //Constructor
    Table(int number,
        int capacity,
        bool occupied = false);


    // Getters
    int getNumber() const;
    int getCapacity() const;
    bool isOccupied() const;

    // Setters
    bool setNumber(int number);
    bool setCapacity(int capacity);
    void setOccupied(bool occupied);

    // Other methods
    void displayInfo() const;
};