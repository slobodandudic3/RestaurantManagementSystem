#include <iostream>
#include "Menu.h"
#include "Input.h"
#include "Table.h"

int main()
{
    int choice = 0;

    Table table1;
    table1.setNumber(1);
    table1.setCapacity(4);
    table1.setOccupied(false);

    Table table2;
    table2.setNumber(2);
    table2.setCapacity(6);
    table2.setOccupied(true);

    Table table3;
    table3.setNumber(3);
    table3.setCapacity(2);
    table3.setOccupied(false);
       
    std::cout << "\nENCAPSULATION TEST\n";

    std::cout << std::boolalpha;

    std::cout << "Initial capacity: "
        << table1.getCapacity() << "\n";

    std::cout << "Set capacity to -5: "
        << table1.setCapacity(-5) << "\n";

    std::cout << "Current capacity: "
        << table1.getCapacity() << "\n";

    std::cout << "Set capacity to 0: "
        << table1.setCapacity(0) << "\n";

    std::cout << "Set capacity to 8: "
        << table1.setCapacity(8) << "\n";

    std::cout << "Final capacity: "
        << table1.getCapacity() << "\n";

    std::cout << "Set number to -1: "
        << table1.setNumber(-1) << "\n";

    std::cout << "Current table number: "
        << table1.getNumber() << "\n";

    std::cout << "Is occupied: "
        << table1.isOccupied() << "\n";

    std::cout << std::noboolalpha;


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