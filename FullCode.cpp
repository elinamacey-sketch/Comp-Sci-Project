#include<iostream>
#include<vector>
#include<string>
#include<limits>


using namespace std;

// Flight Class

class Flight
{
private:
	string flightTime;
	string origin;
	string destination;
	string date;
	string price;
	int capacity;
	vector<string> availableSeats;
	vector<string> unavailableSeats;

public:
	//Constructors
	Flight();
	Flight(string time, string from, string to, string day, string money, int cap);

	//Setter
	void setFlightTime(string time);
	void setOrigin(string from);
	void setDestination(string to);
	void setDate(string day);
	void setPrice(string money);
	void setCapacity(int cap);

	//Getters
	string getFlightTime() const;
	string getOrigin() const;
	string getDestination() const;
	string getDate() const;
	string getPrice() const;
	int getCapacity() const;
	vector<string> getAvailableSeats() const;

	//Seat Functions

	void initializeSeats();
	void displayAvailableSeats() const;
	bool isSeatAvailable(string seat) const;
	void makeSeatUnavailable(string seat);
	void makeSeatAvailable(string seat);

	//Display flight info
	void displayFlight(bool showUnavailable = false) const;

	//Check if flight is full
	bool isFull() const;
};

//Default Constructor
Flight::Flight()
{
	flightTime = "10:00 AM";
	origin = "SouthField, U.S.A.";
	destination = "Paris, France";
	date = "00/00/00";
	price = "0";
	capacity = 200;
	initializeSeats();
}

//Constructor w/parameters
Flight::Flight(string time, string from, string to, string day, string money, int cap)
{
	flightTime = time;
	origin = from;
	destination = to;
	date = day;
	price = money;
	capacity = cap;

	initializeSeats();
}

//Setters
void Flight::setFlightTime(string time)
{
	flightTime = time;
}

void Flight::setOrigin(string from)
{
	origin = from;
}

void Flight::setDestination(string to)
{
	destination = to;
}

void Flight::setDate(string day)
{
	date = day;
}

void Flight::setPrice(string money)
{
	price = money;
}

void Flight::setCapacity(int cap)
{
	capacity = cap;
}

//Getters
string Flight::getFlightTime() const
{
	return flightTime;
}

string Flight::getOrigin() const
{
	return origin;
}

string Flight::getDestination() const
{
	return destination;
}

string Flight::getDate() const
{
	return date;
}

string Flight::getPrice() const
{
	return price;
}

int Flight::getCapacity() const
{
	return capacity;
}

vector<string> Flight::getAvailableSeats() const
{
	return availableSeats;
}

//Initialize seats
void Flight::initializeSeats()
{
	availableSeats.clear();
	unavailableSeats.clear();

	availableSeats.push_back("A1");
	availableSeats.push_back("A2");
}

//Display available seats
void Flight::displayAvailableSeats() const
{
	cout << "Available seats: ";
	if (availableSeats.empty())
	{
		cout << "None";
	}
	else
	{
		for (int i = 0; i < availableSeats.size(); i++)
		{
			cout << availableSeats[i] << " ";
		}
	}

	cout << endl;
}

//Check if seat is available
bool Flight::isSeatAvailable(string seat) const
{
	for (int i = 0; i < availableSeats.size(); i++)
	{
		if (availableSeats[i] == seat)
		{
			return true;
		}
	}

	return false;
}

//Change an available seat to unavailable
void Flight::makeSeatUnavailable(string seat)
{
	for (int i = 0; i < availableSeats.size(); i++)
	{
		if (availableSeats[i] == seat)
		{
			unavailableSeats.push_back(seat);
			availableSeats.erase(availableSeats.begin() + i);

			cout << seat << " is now unavailable." << endl;
			return;
		}
	}

	cout << seat << " is not available." << endl;
}

//Change unavailable seat to available
void Flight::makeSeatAvailable(string seat)
{
	for (int i = 0; i < unavailableSeats.size(); i++)
	{
		if (unavailableSeats[i] == seat)
		{
			availableSeats.push_back(seat);
			unavailableSeats.erase(unavailableSeats.begin() + i);

			cout << seat << " is now available." << endl;
			return;
		}
	}

	cout << seat << " was not found in unavailable seats." << endl;
}

//Display flight info
void Flight::displayFlight(bool showUnavailable) const
{
	cout << "\nFlight Information" << endl;
	cout << "Origin: " << origin << endl;
	cout << "Destination: " << destination << endl;
	cout << "Flight time: " << flightTime << endl;
	cout << "Date: " << date << endl;
	cout << "Price: $" << price << endl;
	cout << "Capacity: " << capacity << endl;

	displayAvailableSeats();

	if (showUnavailable)
	{
		cout << "Unavailable seats: ";

		if (unavailableSeats.empty())
		{
			cout << "None";
		}
		else
		{
			for (int i = 0; i < unavailableSeats.size(); i++)
			{
				cout << unavailableSeats[i] << " ";
			}
		}

		cout << endl;
	}
}

//Check if flight if full 
bool Flight::isFull() const
{
	return availableSeats.size() >= capacity;
}

// Booking Class

class Booking
{
private:
	string mFlightTime;
	string mOrigin;
	string mDestination;
	string mDate;
	string mPrice;
	string mSeat;
	string mPassengerName;

public:
	Booking();
	Booking(string aFlightTime, string aOrigin, string aDestination, string aDate, string aPrice, string aSeat, string aPassengerName);

	void SetOrigin(string aOrigin);
	void SetDestination(string aDestination);
	void SetFlightTime(string aFlightTime);
	void SetDate(string aDate);
	void SetPrice(string aPrice);
	void SetSeat(string aSeat);
	void SetPassenger(string aPassengerName);

	string GetOrigin();
	string GetDestination();
	string GetFlightTime();
	string GetDate();
	string GetPrice();
	string GetSeat();
	string GetPassengerName();

	void Display();
};

// Booking Functions

//Constructors
Booking::Booking()
{
	mFlightTime = "10:00 AM";
	mOrigin = "SouthField, U.S.A.";
	mDestination = "Paris, France";
	mDate = "00/00/00";
	mPrice = "0";
	mSeat = "A1";
	mPassengerName = "Name";
}

Booking::Booking(string aFlightTime, string aOrigin, string aDestination, string aDate, string aPrice, string aSeat, string aPassengerName)
{
	mFlightTime = aFlightTime;
	mOrigin = aOrigin;
	mDestination = aDestination;
	mDate = aDate;
	mPrice = aPrice;
	mSeat = aSeat;
	mPassengerName = aPassengerName;
}

//Setters
void Booking::SetOrigin(string aOrigin)
{
	mOrigin = aOrigin;
}

void Booking::SetDestination(string aDestination)
{
	mDestination = aDestination;
}

void Booking::SetFlightTime(string aFlightTime)
{
	mFlightTime = aFlightTime;
}

void Booking::SetDate(string aDate)
{
	mDate = aDate;
}

void Booking::SetPrice(string aPrice)
{
	mPrice = aPrice;
}

void Booking::SetSeat(string aSeat)
{
	mSeat = aSeat;
}

void Booking::SetPassenger(string aPassengerName)
{
	mPassengerName = aPassengerName;
}

//Getters
string Booking::GetOrigin()
{
	return mOrigin;
}

string Booking::GetDestination()
{
	return mDestination;
}

string Booking::GetFlightTime()
{
	return mFlightTime;
}

string Booking::GetDate()
{
	return mDate;
}

string Booking::GetPrice()
{
	return mPrice;
}

string Booking::GetSeat()
{
	return mSeat;
}

string Booking::GetPassengerName()
{
	return mPassengerName;
}

//Display
void Booking::Display()
{
	cout << "----- Booking -----" << endl;
	cout << "Name: " << mPassengerName << endl;
	cout << "Origin: " << mOrigin << endl;
	cout << "Destination: " << mDestination << endl;
	cout << "Flight Time: " << mFlightTime << endl;
	cout << "Date: " << mDate << endl;
	cout << "Price: $" << mPrice << endl;
	cout << "Seat: " << mSeat << endl;
}



// Main Code
void ClearInput() {
	cin.clear();
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void DisplayMenu() {
	cout << "\n============================================\n";
	cout << "          Flight Booking System Menu         \n";
	cout << "===============================================\n";
	cout << "1. Display Available Flights & Seats\n";
	cout << "2. Book a Seat\n";
	cout << "3. View All Actives Bookings\n";
	cout << "4. Cancel a Booking\n";
	cout << "5. Exit\n";
	cout << "----------------------------------------------\n";
	cout << "Enter your choice (1-5): ";
}

int main()
{

	vector <Flight> flights;
	vector <Booking> bookings;

	flights.push_back(Flight("5:40 AM", "New York City, U.S.A.", "Paris, France", "12/14/2026", "400", 150));
	flights.push_back(Flight("6:30 PM", "SouthField, U.S.A.", "Seoul, South Korea", "12/22/2026", "500", 170));
	flights.push_back(Flight("10:55 PM", "New Orleans, U.S.A.", "Sydney, Australia", "12/29/2026", "300", 200));

	int choice = 0;
	bool running = true;

	while (running) {
		DisplayMenu();

		if (!(cin >> choice)) {
			cout << "\nInvalid input! Please enter a number through 1-5.\n";
			ClearInput();
			continue;
		}

		switch (choice) {
		case 1: {
			cout << "\n---Available Flights---\n";
			for (size_t i = 0; i < flights.size(); i++) {
				cout << "\nFlight #" << (i + 1);
				flights[i].displayFlight(true);
			}
			break;
		}
		case 2: {
			cout << "\n---Book A Seat---\n";
			for (size_t i = 0; i < flights.size(); i++) {
				cout << i + 1 << ".Origin: " << flights[i].getOrigin() << " |Destination: " << flights[i].getDestination() << " |Flight Time: " << flights[i].getFlightTime() << " |Date: " << flights[i].getDate() << " |Price: $" << flights[i].getPrice() << endl;
			}
			cout << "Select a flight number (1-" << flights.size() << "): ";
			int flightIndex;
			if (!(cin >> flightIndex) || flightIndex < 1 || flightIndex > static_cast<int>(flights.size())) {
				cout << "Invalid flight selection.\n";
				ClearInput();
				break;
			}
			flightIndex--;

			Flight& selectedFlight = flights[flightIndex];

			selectedFlight.displayAvailableSeats();
			cout << "Enter Seat Code (e.g., A1): ";
			string seatCode;
			cin >> seatCode;

			if (!(selectedFlight.isSeatAvailable(seatCode))) {
				cout << "Error: Seat " << seatCode << " is not available.\n";
				break;
			}
			cout << "Enter Passenger Name: ";
			ClearInput();
			string PassengerName;
			getline(cin, PassengerName);

			selectedFlight.makeSeatUnavailable(seatCode);
			Booking newBooking(selectedFlight.getFlightTime(), selectedFlight.getOrigin(), selectedFlight.getDestination(), selectedFlight.getDate(), selectedFlight.getPrice(), seatCode, PassengerName);
			bookings.push_back(newBooking);

			cout << "\nSuccess! Flight booked for " << PassengerName << ".\n";
			break;

		}
		case 3: {
			cout << "\n---Active Booking---\n";
			if (bookings.empty()) {
				cout << "No bookings made yet.\n";
			}
			else {
				for (size_t i = 0; i < bookings.size(); i++) {
					cout << "\nBooking #" << (i + 1) << endl;
					bookings[i].Display();
				}
			}
			break;
		}
		case 4: {
			cout << "\n---Cancel a Reservation---\n";
			if (bookings.empty()) {
				cout << "No active bookings to cancel.\n";
				break;
			}
			for (size_t i = 0; i < bookings.size(); i++) {
				cout << i + 1 << ". " << bookings[i].GetPassengerName()
					<< " | Flight: " << bookings[i].GetFlightTime()
					<< " | Seat: " << bookings[i].GetSeat() << endl;
			}
			cout << "Select booking number to cancel: ";
			int CancelIndex;
			if (!(cin >> CancelIndex) || CancelIndex < 1 || CancelIndex > static_cast<int>(bookings.size())) {
				ClearInput();
				break;
			}
			CancelIndex--;

			Booking cancelledBooking = bookings[CancelIndex];

			for (size_t i = 0; i < flights.size(); i++) {
				if (flights[i].getFlightTime() == cancelledBooking.GetFlightTime()) {
					flights[i].makeSeatAvailable(cancelledBooking.GetSeat());
					break;
				}
			}
			bookings.erase(bookings.begin() + CancelIndex);
			cout << "Booking successfully canceled.\n";
			break;
		}
		case 5: {
			cout << "\nExiting system. Thank you!\n";
			running = false;
			break;
		}
		default:
			cout << "\nInvalid selection. Please choose an option between 1 and 5.\n";
			break;
		}
	}

	system("pause");
	return 0;
}

