#include "ReservationManager.h"
#include <iostream>

int ReservationManager::addReservation(
	const std::string& guestName,
	const std::string& phoneNumber,
	int guestCount,
	int tableNumber,
	const std::string& date,
	const std::string& time)

{
    Reservation reservation(
        nextId,
        guestName,
        phoneNumber,
        guestCount,
        tableNumber,
        date,
        time
    );

    reservations.push_back(reservation);

    int assignedId = nextId;
    nextId++;

    return assignedId;
}

bool ReservationManager::reservationExists(int id) const
{
    for (const Reservation& reservation : reservations)
    {
        if (reservation.getId() == id)
        {
            return true;
        }
    }

    return false;
}

void ReservationManager::displayAllReservations() const
{
    if (reservations.empty())
    {
        std::cout << "No reservations available.\n";
        return;
    }

    for (const Reservation& reservation : reservations)
    {
        reservation.displayInfo();
    }
}