// IN2029 Coursework: flight itinerary generator
// Reads flights.txt, bookings.txt and requests.txt, and prints each
// requested passenger's itinerary (full, or for one date).

#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <vector>
#include <map>
#include "Flight.h"
#include "Booking.h"

using namespace std;

// Reads every flight from the file into the map, keyed by flight code.
// Returns false if the file can't be opened.
bool readFlights(const string& filename, map<string, Flight>& flights)
{
    ifstream in(filename);
    if (!in)
    {
        cout << "Could not open " << filename << endl;
        return false;
    }

    string flightCode, city;
    int duration;
    while (in >> flightCode >> city >> duration)
    {
        Flight f(flightCode, city, duration);
        flights.insert({ flightCode, f });
    }
    return true;
}

// Reads every booking from the file into the vector.
// Returns false if the file can't be opened.
bool readBookings(const string& filename, vector<Booking>& bookings)
{
    ifstream in(filename);
    if (!in)
    {
        cout << "Could not open " << filename << endl;
        return false;
    }

    string pid, code, date, seat;
    while (in >> pid >> code >> date >> seat)
    {
        Booking b(pid, code, date, seat);
        bookings.push_back(b);
    }
    return true;
}

// Prints one passenger's itinerary.
// If reqDate is empty, prints every date plus the overall total;
// otherwise prints only that date's flights and its total.
void printItinerary(const string& reqId, const string& reqDate,
    const vector<Booking>& bookings,
    const map<string, Flight>& flights)
{
    cout << "Passenger ID: " << reqId << endl;

    // Group this passenger's bookings by date (a map keeps dates in order)
    map<string, vector<Booking>> byDate;
    for (const Booking& b : bookings)
    {
        if (b.getPassengerId() == reqId && (reqDate == "" || b.getDate() == reqDate))
        {
            byDate[b.getDate()].push_back(b);
        }
    }

    int overall = 0;
    for (const auto& entry : byDate)
    {
        cout << "  Date " << entry.first << ":" << endl;

        for (const Booking& b : entry.second)
        {
            auto fit = flights.find(b.getFlightCode());   // look up destination and duration
            if (fit != flights.end())
            {
                cout << "    " << b.getFlightCode() << " "
                    << fit->second.getCity()
                    << " (" << fit->second.getDuration() << " mins): "
                    << b.getSeatClass() << endl;
            }
        }

        cout << "  Total Flights: " << entry.second.size() << endl;
        overall += entry.second.size();

        if (reqDate == "")          // blank line between dates in a full itinerary
        {
            cout << endl;
        }
    }

    if (reqDate == "")              // overall total only for a full itinerary
    {
        cout << "  Overall Flights: " << overall << endl;
    }
}

int main()
{
    map<string, Flight> flights;
    vector<Booking> bookings;

    if (!readFlights("flights.txt", flights)) return 1;
    if (!readBookings("bookings.txt", bookings)) return 1;

    ifstream rin("requests.txt");
    if (!rin)
    {
        cout << "Could not open requests.txt" << endl;
        return 1;
    }

    // Each request line is a passenger ID, optionally followed by a date
    string line;
    while (getline(rin, line))
    {
        istringstream words(line);
        string reqId, reqDate;      // reqDate stays empty if no date given
        words >> reqId >> reqDate;

        if (reqId != "")            // skip blank lines
        {
            printItinerary(reqId, reqDate, bookings, flights);
        }
    }
    return 0;
}