#include <iostream>
#include <limits>

int main()
{
    int choice = 0;

    do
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

        std::cin >> choice;

        switch (choice)
        {
        case 1:
            std::cout << "Table management\n";
            break;

        case 2:
            std::cout << "Reservations\n";
            break;

        case 3:
            std::cout << "Menu management\n";
            break;

        case 4:
            std::cout << "Orders\n";
            break;

        case 5:
            std::cout << "Billing\n";
            break;

        case 0:
            std::cout << "Exiting application...\n";
            break;

        default:
            std::cout << "Invalid option!\n";
            break;
        }

    } while (choice != 0);

    return 0;
}