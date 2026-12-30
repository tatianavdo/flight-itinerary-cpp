// Flight class containing constructor and getters.
#include "Flight.h"

Flight::Flight(string f, string c, int d)
{
	flightCode = f;
	city = c;
	duration = d;
}

string Flight::getFlightCode() const 
{
	return flightCode;
}
string Flight::getCity() const 
{
	return city;
}
int Flight::getDuration() const 
{
	return duration;
}

