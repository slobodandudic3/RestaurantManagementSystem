#include "ReservationManager.h"
#include <iostream>
#include "DateTimeUtils.h"
#include <stdexcept>

int ReservationManager::addReservation(
	const std::string& guestName,
	const std::string& phoneNumber,
	int guestCount,
	int tableNumber,
	const std::string& date,
	const std::string& time)
{
    if (!isValidDate(date))
    {
        throw std::invalid_argument("Invalid reservation date.");
    }

    if (!isValidTime(time))
    {
        throw std::invalid_argument("Invalid reservation time.");
    }

    if (!isFutureDateTime(date, time))
    {
        throw std::invalid_argument(
            "Reservation must be in the future."
        );
    }

    if (!isTableAvailable(tableNumber, date, time))
    {
        throw std::invalid_argument(
            "Table is already reserved for this period."
        );
    }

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

bool ReservationManager::isTableAvailable(
    int tableNumber,
    const std::string& date,
    const std::string& time) const
{
    std::time_t newStart = toTimestamp(date, time);

    if (newStart == static_cast<std::time_t>(-1))
    {
        return false;
    }

    std::time_t newEnd =
        newStart + RESERVATION_DURATION_MINUTES * 60;

    for (const Reservation& reservation : reservations)
    {
        if (reservation.getTableNumber() != tableNumber)
        {
            continue;
        }

        if (reservation.getStatus() == ReservationStatus::Cancelled ||
            reservation.getStatus() == ReservationStatus::Completed)
        {
            continue;
        }

        std::time_t existingStart = toTimestamp(
            reservation.getDate(),
            reservation.getTime()
        );

        if (existingStart == static_cast<std::time_t>(-1))
        {
            return false;
        }

        std::time_t existingEnd =
            existingStart + RESERVATION_DURATION_MINUTES * 60;

        if (newStart < existingEnd &&
            newEnd > existingStart)
        {
            return false;
        }
    }

    return true;
}

bool ReservationManager::isTableAvailable(
    int tableNumber,
    const std::string& date,
    const std::string& time) const
{
    std::time_t newStart = toTimestamp(date, time);

    if (newStart == static_cast<std::time_t>(-1))
    {
        return false;
    }

    std::time_t newEnd =
        newStart + RESERVATION_DURATION_MINUTES * 60;

    for (const Reservation& reservation : reservations)
    {
        if (reservation.getTableNumber() != tableNumber)
        {
            continue;
        }

        if (reservation.getStatus() == ReservationStatus::Cancelled ||
            reservation.getStatus() == ReservationStatus::Completed)
        {
            continue;
        }

        std::time_t existingStart = toTimestamp(
            reservation.getDate(),
            reservation.getTime()
        );

        if (existingStart == static_cast<std::time_t>(-1))
        {
            return false;
        }

        std::time_t existingEnd =
            existingStart + RESERVATION_DURATION_MINUTES * 60;

        if (newStart < existingEnd &&
            newEnd > existingStart)
        {
            return false;
        }
    }

    return true;
}