#include "ReservationMenu.h"
#include "Menu.h"
#include "Input.h"
#include <iostream>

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
            std::cout << "Add new reservation\n";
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