#pragma once
#include <string>

enum class ReservationStatus
{
	Pending,
	Confirmed,
	Cancelled,
	Completed
};

class Reservation
{
private:
	int id;
	std::string guestName;
	std::string phoneNumber;
	int guestCount;
	int tableNumber;
	std::string date;
	std::string time;
	ReservationStatus status;

public:
	Reservation(int id,
		const std::string& guestName,
		const std::string& phoneNumber,
		int guestCount,
		int tableNumber,
		const std::string& date,
		const std::string& time);

	int getId() const;
	std::string getGuestName() const;
	std::string getPhoneNumber() const;
	int getGuestCount() const;
	int getTableNumber() const;
	std::string getDate() const;
	std::string getTime() const;
	ReservationStatus getStatus() const;

	void setStatus(ReservationStatus status);

	void displayInfo() const;
};