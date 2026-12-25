#include <iostream>
#include "Menu.h"
#include "Input.h"
#include "Table.h"

int main()
{
    int choice = 0;

    Table table1(1, 4);
    Table table2(2, 6, true);
    Table table3(3, 2);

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