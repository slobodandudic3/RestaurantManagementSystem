#include <iostream>
#include "Menu.h"
#include "Input.h"
#include "TableManager.h"
#include "TableMenu.h"
#include "ReservationManager.h"
#include "ReservationMenu.h"


int main()
{
    int choice = 0;

    TableManager tableManager;

    tableManager.addTable(Table(1, 4));
    tableManager.addTable(Table(2, 6, true));
    tableManager.addTable(Table(3, 2));

    ReservationManager reservationManager;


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
            handleTableMenu(tableManager);
            break;

        case 2:
            handleReservationMenu(reservationManager, tableManager);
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