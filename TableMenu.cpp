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

static void handleRemoveTable(TableManager& tableManager)
{
    int number = 0;

    std::cout << "\nREMOVE TABLE\n";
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

    if (!tableManager.tableExists(number))
    {
        std::cout << "Table not found.\n";
        return;
    }

    if (tableManager.removeTable(number))
    {
        std::cout << "Table removed successfully.\n";
    }
    else
    {
        std::cout << "Cannot remove an occupied table.\n";
    }
}

static void handleFindTable(TableManager& tableManager)
{
    int number = 0;

    std::cout << "\nFIND TABLE\n";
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

    Table* table = tableManager.findTable(number);

    if (table == nullptr)
    {
        std::cout << "Table not found.\n";
        return;
    }

    table->displayInfo();
}

static void handleOccupyTable(TableManager& tableManager)
{
    int number = 0;

    std::cout << "\nOCCUPY TABLE\n";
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

    if (!tableManager.tableExists(number))
    {
        std::cout << "Table not found.\n";
        return;
    }

    if (tableManager.occupyTable(number))
    {
        std::cout << "Table occupied successfully.\n";
    }
    else
    {
        std::cout << "Table is already occupied.\n";
    }
}

static void handleReleaseTable(TableManager& tableManager)
{
    int number = 0;

    std::cout << "\nRELEASE TABLE\n";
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

    if (!tableManager.tableExists(number))
    {
        std::cout << "Table not found.\n";
        return;
    }

    if (tableManager.releaseTable(number))
    {
        std::cout << "Table released successfully.\n";
    }
    else
    {
        std::cout << "Table is already available.\n";
    }
}

static void handleUpdateTableCapacity(TableManager& tableManager)
{
    int number = 0;
    int capacity = 0;

    std::cout << "\nUPDATE TABLE CAPACITY\n";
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

    Table* table = tableManager.findTable(number);

    if (table == nullptr)
    {
        std::cout << "Table not found.\n";
        return;
    }

    if (table->isOccupied())
    {
        std::cout << "Cannot update capacity of an occupied table.\n";
        return;
    }

    std::cout << "Current capacity: "
        << table->getCapacity() << "\n";

    std::cout << "Enter new capacity: ";

    if (!readMenuChoice(capacity))
    {
        return;
    }

    if (capacity <= 0)
    {
        std::cout << "Table capacity must be greater than zero.\n";
        return;
    }

    if (tableManager.updateTableCapacity(number, capacity))
    {
        std::cout << "Table capacity updated successfully.\n";
    }
    else
    {
        std::cout << "Failed to update table capacity.\n";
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
            handleRemoveTable(tableManager);
            break;

        case 4:
            handleFindTable(tableManager);
            break;

        case 5:
            handleOccupyTable(tableManager);
            break;

        case 6:
            handleReleaseTable(tableManager);
            break;

        case 7:
            handleUpdateTableCapacity(tableManager);
            break;

        case 8:
            std::cout << "\nAVAILABLE TABLES\n";
            tableManager.displayAvailableTables();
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