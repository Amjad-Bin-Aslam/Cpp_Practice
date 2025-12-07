#include <iostream>
#include <string>

using namespace std;

class Car
{
private:
    string make;
    string model;
    int year;
    double dailyRate;

public:
    Car(const string &make, const string &model, int year, double dailyRate)
        : make(make), model(model), year(year), dailyRate(dailyRate) {}

    string GetMake() const
    {
        return make;
    }
    string GetModel() const
    {
        return model;
    }
    int GetYear() const
    {
        return year;
    }
    double GetDailyRate() const
    {
        return dailyRate;
    }

    void DisplayInfo()
    {
        cout << "Car Info:\n";
        cout << "Make: " << make << "\n";
        cout << "Model: " << model << "\n";
        cout << "Year: " << year << "\n";
        cout << "Daily Rate: $" << dailyRate << "\n";
    }
};

class Customer
{
private:
    string name;
    string phoneNumber;

public:
    Customer(const string &name, const string &phoneNumber)
        : name(name), phoneNumber(phoneNumber) {}

    string GetName() const
    {
        return name;
    }
    string GetPhoneNumber() const
    {
        return phoneNumber;
    }

    void DisplayInfo()
    {
        cout << "Customer Info:\n";
        cout << "Name: " << name << "\n";
        cout << "Phone Number: " << phoneNumber << "\n";
    }
};

class Rental
{
private:
    Car car;
    Customer customer;
    int days;

public:
    Rental(const Car &car, const Customer &customer, int days)
        : car(car), customer(customer), days(days) {}

    // Add a default constructor
    Rental() : car("", "", 0, 0.0), customer("", "") {}

    double CalculateTotalCost() const
    {
        return car.GetDailyRate() * days;
    }

    void DisplayRentalInfo()
    {
        cout << "Rental Information:\n";
        car.DisplayInfo();
        customer.DisplayInfo();
        cout << "Rental Days: " << days << "\n";
        cout << "Total Cost: $" << CalculateTotalCost() << "\n";
    }
};

class CarInventory
{
public:
    static Car cars[5];

    static Car GetCarByIndex(int index)
    {
        if (index >= 0 && index < 5)
        {
            return cars[index];
        }
        return Car("", "", 0, 0.0);
    }
};

Car CarInventory::cars[5] = {
    Car("Toyota", "Camry", 2022, 50.0), Car("Honda", "Civic", 2022, 45.0),
    Car("Ford", "Focus", 2021, 48.0), Car("Chevrolet", "Malibu", 2021, 46.0),
    Car("Nissan", "Altima", 2020, 42.0)};

class RentalSystem
{
public:
    Rental rentals[5];
    int numRentals = 0;

    // Add a default constructor
    RentalSystem() {}

    void RentCar(const Car &car, const Customer &customer, int days)
    {
        if (numRentals < 5)
        {
            Rental rental(car, customer, days);
            rentals[numRentals] = rental;
            numRentals++;
        }
    }

    void DisplayRentedCarInfo()
    {
        cout << "Rented Car Information:\n";
        for (int i = 0; i < numRentals; i++)
        {
            rentals[i].DisplayRentalInfo();
            cout << "--------------------------\n";
        }
    }
};

int main()
{
    RentalSystem rentalSystem;

    while (true)
    {
        cout << "Car Rental System Menu:\n";
        cout << "1. Rent a Car\n";
        cout << "2. Display Rented Car Info\n";
        cout << "3. Exit\n";

        int choice;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            int carChoice, rentalDays;
            string customerName, phoneNumber;

            cout << "Available Cars:\n";
            for (int i = 0; i < 5; ++i)
            {
                cout << i + 1 << ". ";
                CarInventory::cars[i].DisplayInfo();
                cout << endl;
            }

            cout << "Enter the number of the car you want to rent (1-5): ";
            cin >> carChoice;
            if (carChoice < 1 || carChoice > 5)
            {
                cout << "Invalid car choice. Please try again.\n";
                continue;
            }

            cout << "Enter your name: ";
            cin >> customerName;
            cout << "Enter your phone number: ";
            cin >> phoneNumber;
            cout << "Enter rental days: ";
            cin >> rentalDays;

            Car selectedCar = CarInventory::GetCarByIndex(carChoice - 1);
            if (selectedCar.GetMake() != "")
            {
                Customer customer(customerName, phoneNumber);
                rentalSystem.RentCar(selectedCar, customer, rentalDays);
                cout << "Car rented successfully.\n";
            }
            else
            {
                cout << "Invalid car choice. Please try again.\n";
            }
        }
        else if (choice == 2)
        {
            rentalSystem.DisplayRentedCarInfo();
        }
        else if (choice == 3)
        {
            break;
        }
        else
        {
            cout << "Invalid choice. Please try again.\n";
        }
    }

    return 0;
}
