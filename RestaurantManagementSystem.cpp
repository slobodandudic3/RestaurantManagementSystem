#include <iostream>
#include "Menu.h"
#include "Input.h"
#include "Table.h"

int main()
{
    int choice = 0;

    Table table1;
    table1.number = 1;
    table1.capacity = 4;
    table1.occupied = false;

    Table table2;
    table2.number = 2;
    table2.capacity = 6;
    table2.occupied = true;

    Table table3;
    table3.number = 3;
    table3.capacity = 2;
    table3.occupied = false;


    do
    {
        displayMainMenu();

        if (!readMenuChoice(choice))
        {
            if (std::cin.eof() || std::cin.bad())
            {
                std::cout << "Input stream closed or unavailable.\n";
                return 0;
            }

            continue;
        }

        switch (choice)
        {
        case 1:
            std::cout << "\nTABLE MANAGEMENT\n";

            table1.displayInfo();
            table2.displayInfo();
            table3.displayInfo();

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