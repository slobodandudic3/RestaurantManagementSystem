#pragma once

#include <vector>
#include "Reservation.h"

class ReservationManager
{
private:
    std::vector<Reservation> reservations;
    int nextId = 1;

    static constexpr int RESERVATION_DURATION_MINUTES = 120;

public:
    int addReservation(
        const std::string& guestName,
        const std::string& phoneNumber,
        int guestCount,
        int tableNumber,
        const std::string& date,
        const std::string& time
    );

    bool reservationExists(int id) const;

    bool isTableAvailable(
        int tableNumber,
        const std::string& date,
        const std::string& time
    ) const;

    void displayAllReservations() const;
};