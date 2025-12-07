#include <iostream>
#include <string>
using namespace std;

class Car
{
private:
    string make;
    string model;
    int year;
    double pricePerDay;

public:
    Car() : make(""), model(""), year(0), pricePerDay(0.0) {}

    Car(const string &make, const string &model, int year, double pricePerDay)
        : make(make), model(model), year(year), pricePerDay(pricePerDay) {}

    string getMake() const { return make; }
    string getModel() const { return model; }
    int getYear() const { return year; }
    double getPricePerDay() const { return pricePerDay; }
};

class CarInventory
{
public:
    static const int maxCars = 5;

private:
    Car cars[maxCars];
    int carCount;

public:
    CarInventory() : carCount(0)
    {
        // Initialize car objects in the array
        cars[carCount++] = Car("Toyota", "Camry", 2020, 50.0);
        cars[carCount++] = Car("Honda", "Civic", 2021, 45.0);
        cars[carCount++] = Car("Ford", "Mustang", 2019, 70.0);
        cars[carCount++] = Car("Chevrolet", "Malibu", 2022, 55.0);
        cars[carCount++] = Car("Nissan", "Altima", 2018, 48.0);
    }

    void displayInventory()
    {
        cout << "Available Cars:\n";
        for (int i = 0; i < carCount; ++i)
        {
            cout << i + 1 << ". " << cars[i].getMake() << " " << cars[i].getModel() << " (" << cars[i].getYear() << ") - Price per Day: $" << cars[i].getPricePerDay() << "\n";
        }
    }

    Car selectCar(int index)
    {
        if (index >= 0 && index < carCount)
        {
            return cars[index];
        }
        else
        {
            cerr << "Invalid car selection." << endl;
            exit(1);
        }
    }
};

class Customer
{
private:
    string name;
    string email;
    string phoneNumber;

public:
    Customer(const string &name, const string &email, const string &phoneNumber)
        : name(name), email(email), phoneNumber(phoneNumber) {}

    string getName() const { return name; }
    string getEmail() const { return email; }
    string getPhoneNumber() const { return phoneNumber; }
};

class RentalSystem
{
private:
    Car selectedCar;
    int rentalDays;
    Customer customer;

public:
    RentalSystem(const Car &car, int rentalDays, const Customer &customer)
        : selectedCar(car), rentalDays(rentalDays), customer(customer) {}

    double calculateRentalCost() const
    {
        return selectedCar.getPricePerDay() * rentalDays;
    }

    int getRentalDays() const
    {
        return rentalDays;
    }
};

class PaymentSystem
{
public:
    static bool processPayment(double amount, const Customer &customer)
    {
        int paymentMethod;
        cout << "Select Payment Method:\n";
        cout << "1. Cash on Delivery\n";
        cout << "2. Credit Card\n";
        cout << "Enter your choice (1 or 2): ";
        cin >> paymentMethod;

        if (paymentMethod == 1)
        {
            cout << "Payment successful with Cash on Delivery." << endl;
            return true;
        }
        else if (paymentMethod == 2)
        {
            string creditCardPin;
            cout << "Enter Credit Card PIN: ";
            cin >> creditCardPin;
            cout << "Payment successful with Credit Card." << endl;
            return true;
        }
        else
        {
            cout << "Invalid payment method selected." << endl;
            return false;
        }
    }
};

class DeadlineManager
{
public:
    static void manageDeadlines(const RentalSystem &rental)
    {
        int rentalDays = rental.getRentalDays();
        int daysToReturn;
        cout << "How many days do you want to return the car back? ";
        cin >> daysToReturn;

        if (daysToReturn <= rentalDays)
        {
            cout << "Car returned on time. No fine." << endl;
        }
        else
        {
            cout << "You returned the car late. A $50 fine has been charged." << endl;
        }
    }
};

class Receipt
{
public:
    static void generateReceipt(const Car &car, const Customer &customer, int rentalDays, double cost)
    {
        cout << "----- Rental Receipt -----\n";
        cout << "Customer: " << customer.getName() << "\n";
        cout << "Email: " << customer.getEmail() << "\n";
        cout << "Phone: " << customer.getPhoneNumber() << "\n";
        cout << "Selected Car: " << car.getMake() << " " << car.getModel() << " (" << car.getYear() << ")\n";
        cout << "Rental Days: " << rentalDays << " days\n        ";
        cout << "Total Cost: $" << cost << "\n";
        cout << "---------------------------\n";
    }
};

int main()
{
    CarInventory inventory;
    inventory.displayInventory();

    int selection;
    cout << "Select a car (1-5): ";
    cin >> selection;

    if (selection > 0 && selection <= CarInventory::maxCars)
    {
        Car selectedCar = inventory.selectCar(selection - 1);

        int rentalDays;
        cout << "Enter rental days: ";
        cin >> rentalDays;

        string customerName, customerEmail, customerPhoneNumber;
        cout << "Enter your name: ";
        cin.ignore();
        getline(cin, customerName);
        cout << "Enter your email: ";
        cin >> customerEmail;
        cout << "Enter your phone number: ";
        cin >> customerPhoneNumber;

        Customer customer(customerName, customerEmail, customerPhoneNumber);

        RentalSystem rental(selectedCar, rentalDays, customer);

        DeadlineManager::manageDeadlines(rental);

        double cost = rental.calculateRentalCost();

        if (PaymentSystem::processPayment(cost, customer))
        {
            Receipt::generateReceipt(selectedCar, customer, rentalDays, cost);
        }
    }
    else
    {
        cerr << "Invalid selection." << endl;
        return 1;
    }

    return 0;
}
