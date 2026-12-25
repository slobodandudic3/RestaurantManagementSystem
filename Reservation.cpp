#include "Reservation.h"
#include <iostream>
#include <stdexcept>

Reservation::Reservation(int id,
	const std::string& guestName,
	const std::string& phoneNumber,
	int guestCount,
	int tableNumber,
	const std::string& date,
	const std::string& time)
	: id(id),
	guestName(guestName),
	phoneNumber(phoneNumber),
	guestCount(guestCount),
	tableNumber(tableNumber),
	date(date),
	time(time),
	status(ReservationStatus::Pending)
{
    if (id <= 0)
    {
        throw std::invalid_argument("Invalid reservation ID.");
    }

    if (guestName.empty())
    {
        throw std::invalid_argument("Guest name cannot be empty.");
    }

    if (phoneNumber.empty())
    {
        throw std::invalid_argument("Phone number cannot be empty.");
    }

    if (guestCount <= 0)
    {
        throw std::invalid_argument("Invalid guest count.");
    }

    if (tableNumber <= 0)
    {
        throw std::invalid_argument("Invalid table number.");
    }

    if (date.empty() || time.empty())
    {
        throw std::invalid_argument("Date and time are required.");
    }
}

int Reservation::getId() const
{
    return id;
}

std::string Reservation::getGuestName() const
{
    return guestName;
}

std::string Reservation::getPhoneNumber() const
{
    return phoneNumber;
}

int Reservation::getGuestCount() const
{
    return guestCount;
}

int Reservation::getTableNumber() const
{
    return tableNumber;
}

std::string Reservation::getDate() const
{
    return date;
}

std::string Reservation::getTime() const
{
    return time;
}

ReservationStatus Reservation::getStatus() const
{
    return status;
}

void Reservation::setStatus(ReservationStatus status)
{
    this->status = status;
}

void Reservation::displayInfo() const
{
    std::cout << "------------------------------\n";
    std::cout << "Reservation ID: " << id << "\n";
    std::cout << "Guest name: " << guestName << "\n";
    std::cout << "Phone number: " << phoneNumber << "\n";
    std::cout << "Number of guests: " << guestCount << "\n";
    std::cout << "Table number: " << tableNumber << "\n";
    std::cout << "Date: " << date << "\n";
    std::cout << "Time: " << time << "\n";

    std::cout << "Status: ";

    switch (status)
    {
    case ReservationStatus::Pending:
        std::cout << "Pending";
        break;

    case ReservationStatus::Confirmed:
        std::cout << "Confirmed";
        break;

    case ReservationStatus::Cancelled:
        std::cout << "Cancelled";
        break;

    case ReservationStatus::Completed:
        std::cout << "Completed";
        break;
    }

    std::cout << "\n------------------------------\n";
}