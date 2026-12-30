#pragma once
#include <string>
using namespace std;

/*
* Booking class is the blueprint for one booking.
* One booking from bookings.txt holds its passenger ID, flight code, date, and seat class.
*/
class Booking
{
private:
	string passengerId;
	string flightCode;
	string date;			// YYYY-MM-DD
	string seatClass;

public:

	// Creates booking from its passenger ID, code, date and class.
	Booking(string p, string f, string d, string s);

	// Getters which return stored values.
	string getPassengerId() const;
	string getFlightCode() const;
	string getDate() const;
	string getSeatClass() const;
};

