#include "Menu.h"
#include <iostream>

void displayMainMenu() 
{
    std::cout << "\n==============================\n";
    std::cout << " RESTAURANT MANAGEMENT SYSTEM\n";
    std::cout << "==============================\n";

    std::cout << "1. Table management\n";
    std::cout << "2. Reservations\n";
    std::cout << "3. Menu management\n";
    std::cout << "4. Orders\n";
    std::cout << "5. Billing\n";
    std::cout << "0. Exit\n";

    std::cout << "==============================\n";
    std::cout << "Enter your choice: ";
}

void displayTableMenu()
{
    std::cout << "\n==============================\n";
    std::cout << "       TABLE MANAGEMENT\n";
    std::cout << "==============================\n";

    std::cout << "1. Display all tables\n";
    std::cout << "2. Add new table\n";
    std::cout << "3. Remove table\n";
    std::cout << "4. Find table\n";
    std::cout << "5. Occupy table\n";
    std::cout << "6. Release table\n";
    std::cout << "7. Update table capacity\n";
    std::cout << "8. Display available tables\n";
    std::cout << "0. Back to main menu\n";

    std::cout << "==============================\n";
    std::cout << "Enter your choice: ";
}

void displayReservationMenu()
{
    std::cout << "\n==============================\n";
    std::cout << "    RESERVATION MANAGEMENT\n";
    std::cout << "==============================\n";
    std::cout << "1. Display all reservations\n";
    std::cout << "2. Add new reservation\n";
    std::cout << "3. Find reservation\n";
    std::cout << "4. Confirm reservation\n";
    std::cout << "5. Cancel reservation\n";
    std::cout << "6. Complete reservation\n";
    std::cout << "7. Display active reservations\n";
    std::cout << "0. Back to main menu\n";
    std::cout << "==============================\n";
    std::cout << "Enter your choice: ";
}