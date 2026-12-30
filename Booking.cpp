// Booking class containing constructor and getters.
#include "Booking.h"

Booking::Booking(string p, string f, string d, string s)
{
	passengerId = p;
	flightCode = f;
	date = d;
	seatClass = s;
}

string Booking::getPassengerId() const 
{ 
	return passengerId;
}
string Booking::getFlightCode() const
{
	return flightCode;
}
string Booking::getDate() const
{
	return date;
}
string Booking::getSeatClass() const
{
	return seatClass;
}
