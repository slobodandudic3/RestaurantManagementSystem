#include "TableMenu.h"
#include "Menu.h"
#include "Input.h"
#include <iostream>

void handleTableMenu(TableManager& tableManager)
{
    int choice = 0;

    do
    {
        displayTableMenu();

        if (!readMenuChoice(choice))
        {
            if (std::cin.eof() || std::cin.bad())
            {
                return;
            }

            continue;
        }

        switch (choice)
        {
        case 1:
            tableManager.displayAllTables();
            break;

        case 2:
            std::cout << "Add new table\n";
            break;

        case 3:
            std::cout << "Remove table\n";
            break;

        case 4:
            std::cout << "Find table\n";
            break;

        case 5:
            std::cout << "Occupy table\n";
            break;

        case 6:
            std::cout << "Release table\n";
            break;

        case 7:
            std::cout << "Update table capacity\n";
            break;

        case 8:
            std::cout << "Display available tables\n";
            break;

        case 0:
            std::cout << "Returning to main menu...\n";
            break;

        default:
            std::cout << "Invalid option!\n";
            break;
        }

    } while (choice != 0);
}