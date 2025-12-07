#include <iostream>
#include <string>

using namespace std;

// Define the Engine class
class Engine {
private:
    int engine_number;

public:
    // Constructor to set the engine number
    Engine(int number) {
        engine_number = number;
    }

    // Getter function to retrieve the engine number
    int getEngineNumber() const {
        return engine_number;
    }
};

// Define the Passenger class
class Passenger {
private:
    string passenger_name;

public:
    // Constructor to set the passenger name
    Passenger(string name) {
        passenger_name = name;
    }

    // Getter function to retrieve the passenger name
    string getPassengerName() const {
        return passenger_name;
    }
};

// Define the Car class with aggregation relationship
class Car {
private:
    // Aggregation: Car has an Engine
    Engine carEngine;

    // Aggregation: Car has a Passenger
    Passenger carPassenger;

public:
    // Constructor to initialize the Engine and Passenger objects
    Car(int engineNumber, string passengerName) : carEngine(engineNumber), carPassenger(passengerName) {}

    // Display information about the Car
    void displayInfo() const {
        cout << "Engine Number: " << carEngine.getEngineNumber() << endl;
        cout << "Passenger Name: " << carPassenger.getPassengerName() << endl;
    }
};

int main() {
    // Create an object of the Car class
    Car myCar(123, "John Doe");

    // Display information about the Car
    myCar.displayInfo();

    return 0;
}
