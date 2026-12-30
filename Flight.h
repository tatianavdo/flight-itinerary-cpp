#pragma once
#include <string>
using namespace std;

/*
* Flight class is the blueprint for one flight.
* One flight from flights.txt holds its code, destination and duration in mins.
*/

class Flight
{
private:
	string flightCode;
	string city;
	int duration;

public:

	// Creates a flight from its code, destination and duration.
	Flight(string f, string c, int d);

	// Getters which return stored values.
	string getFlightCode() const;
	string getCity() const;
	int getDuration() const;
};

