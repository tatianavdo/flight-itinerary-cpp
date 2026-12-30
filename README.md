# Flight Itinerary Generator (C++)

A console program that reads flight, booking and request files and prints each requested passenger's flight itinerary, grouped by date, with flight totals.

Built as a university project for the Programming in C++ module (IN2029) at City St George's, University of London.

## How it works

- `flights.txt` lists each flight: `flightCode city durationInMinutes`
- `bookings.txt` lists each booking: `passengerId flightCode date seatClass` (dates as `YYYY-MM-DD`)
- `requests.txt` lists the itineraries to print: a passenger ID, optionally followed by a date

For each request, the program prints either the passenger's full itinerary (every date, plus an overall total) or just the flights on the requested date.

## Code structure

- `Flight.h` / `Flight.cpp`: a class holding a flight's code, destination and duration
- `Booking.h` / `Booking.cpp`: a class holding a booking's passenger ID, flight code, date and seat class
- `main.cpp`: reads the three files, using a `std::map` for flights (keyed by flight code) and a `std::vector` for bookings, then prints each itinerary. It reports an error if a file can't be opened.

## Build and run

You need a C++ compiler such as g++.

```
g++ main.cpp Flight.cpp Booking.cpp -o itinerary
./itinerary
```

Run it from the folder that contains the three `.txt` files. On Windows, use `itinerary.exe`.

## Example

With the included sample data, the output is:

```
Passenger ID: P1001
  Date 2025-12-01:
    FL123 Paris (75 mins): Economy
  Total Flights: 1

  Date 2025-12-05:
    FL200 New_York (420 mins): Business
  Total Flights: 1

  Overall Flights: 2
Passenger ID: P2002
  Date 2025-12-01:
    FL123 Paris (75 mins): Economy
  Total Flights: 1
```
