#include "ReservationMenu.h"
#include "Menu.h"
#include "Input.h"
#include <iostream>
#include <string>
#include <stdexcept>

static void handleAddReservation(
    ReservationManager& reservationManager,
    TableManager& tableManager)
{
    std::string guestName;
    std::string phoneNumber;
    std::string date;
    std::string time;

    int guestCount = 0;
    int tableNumber = 0;

    std::cout << "\nADD NEW RESERVATION\n";

    std::cout << "Enter guest name: ";

    if (!std::getline(std::cin, guestName))
    {
        return;
    }

    if (guestName.find_first_not_of(" \t\r\n") == std::string::npos)
    {
        std::cout << "Guest name cannot be empty.\n";
        return;
    }

    std::cout << "Enter phone number: ";

    if (!std::getline(std::cin, phoneNumber))
    {
        return;
    }

    if (phoneNumber.find_first_not_of(" \t\r\n") == std::string::npos)
    {
        std::cout << "Phone number cannot be empty.\n";
        return;
    }

    std::cout << "Enter number of guests: ";

    if (!readMenuChoice(guestCount))
    {
        return;
    }

    if (guestCount <= 0)
    {
        std::cout << "Guest count must be greater than zero.\n";
        return;
    }

    std::cout << "\nRESTAURANT TABLES\n";

    tableManager.displayAllTables();

    std::cout << "Enter table number: ";

    if (!readMenuChoice(tableNumber))
    {
        return;
    }

    if (tableNumber <= 0)
    {
        std::cout << "Table number must be greater than zero.\n";
        return;
    }

    const Table* table = tableManager.findTable(tableNumber);

    if (table == nullptr)
    {
        std::cout << "Table not found.\n";
        return;
    }

    if (guestCount > table->getCapacity())
    {
        std::cout << "Table capacity is insufficient.\n";
        return;
    }

    std::cout << "Enter reservation date (YYYY-MM-DD): ";

    if (!std::getline(std::cin, date))
    {
        return;
    }

    if (date.find_first_not_of(" \t\r\n") == std::string::npos)
    {
        std::cout << "Reservation date is required.\n";
        return;
    }

    std::cout << "Enter reservation time (HH:MM): ";

    if (!std::getline(std::cin, time))
    {
        return;
    }

    if (time.find_first_not_of(" \t\r\n") == std::string::npos)
    {
        std::cout << "Reservation time is required.\n";
        return;
    }

    try
    {
        int reservationId = reservationManager.addReservation(
            guestName,
            phoneNumber,
            guestCount,
            tableNumber,
            date,
            time
        );

        std::cout << "Reservation added successfully.\n";

        std::cout << "Reservation ID: "
            << reservationId << "\n";
    }
    catch (const std::invalid_argument& exception)
    {
        std::cout << "Error: "
            << exception.what() << "\n";
    }
}

void handleReservationMenu(
    ReservationManager& reservationManager,
    TableManager& tableManager)
{
    int choice = 0;

    do
    {
        displayReservationMenu();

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
            reservationManager.displayAllReservations();
            break;

        case 2:
            handleAddReservation(reservationManager, tableManager);
            break;

        case 3:
            std::cout << "Find reservation\n";
            break;

        case 4:
            std::cout << "Confirm reservation\n";
            break;

        case 5:
            std::cout << "Cancel reservation\n";
            break;

        case 6:
            std::cout << "Complete reservation\n";
            break;

        case 7:
            std::cout << "Display active reservations\n";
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