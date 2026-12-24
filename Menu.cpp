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