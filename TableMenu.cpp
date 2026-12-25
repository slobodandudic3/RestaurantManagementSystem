#include "TableMenu.h"
#include "Menu.h"
#include "Input.h"
#include <iostream>

static void handleAddTable(TableManager& tableManager)
{
    int number = 0;
    int capacity = 0;

    std::cout << "\nADD NEW TABLE\n";

    std::cout << "Enter table number: ";

    if (!readMenuChoice(number))
    {
        return;
    }

    if (number <= 0)
    {
        std::cout << "Table number must be greater than zero.\n";
        return;
    }

    if (tableManager.tableExists(number))
    {
        std::cout << "Table with this number already exists.\n";
        return;
    }

    std::cout << "Enter table capacity: ";

    if (!readMenuChoice(capacity))
    {
        return;
    }

    if (capacity <= 0)
    {
        std::cout << "Table capacity must be greater than zero.\n";
        return;
    }

    Table newTable(number, capacity);

    if (tableManager.addTable(newTable))
    {
        std::cout << "Table added successfully.\n";
    }
    else
    {
        std::cout << "Failed to add table.\n";
    }
}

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
            handleAddTable(tableManager);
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

        if (std::cin.eof() || std::cin.bad())
        {
            return;
        }

    } while (choice != 0);
}