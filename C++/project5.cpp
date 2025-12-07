#include <iostream>
#include <string>
using namespace std;

// Base class representing a Person
class Person
{
protected:
  string name;
  string email;
  string phoneNumber;

public:
  // Constructor to set person attributes
  Person(string name, string email, string phoneNumber)
      : name(name), email(email), phoneNumber(phoneNumber) {}

  // Getter methods for person attributes
  string getName() { return name; }
  string getEmail() { return email; }
  string getPhoneNumber() { return phoneNumber; }
};

// Derived class representing a Customer, inheriting from Person
class Customer : public Person
{
private:
  string cnic; // New attribute for Customer's CNIC

public:
  // Constructor to set customer attributes
  Customer(string name, string email, string phoneNumber, string cnic)
      : Person(name, email, phoneNumber), cnic(cnic) {}

  // Getter method for customer attribute
  string getCNIC() { return cnic; }
};

// Class representing a Car
class Car
{
private:
  string make;
  string model;
  int year;
  double pricePerDay;

public:
  // Default constructor
  Car() : make(""), model(""), year(0), pricePerDay(0.0) {}
  // Parameterized constructor
  Car(string make, string model, int year, double pricePerDay)
      : make(make), model(model), year(year), pricePerDay(pricePerDay) {}
  // Getter methods for car attributes
  string getMake() { return make; }
  string getModel() { return model; }
  int getYear() { return year; }
  double getPricePerDay() { return pricePerDay; }
};

// Class managing the inventory of Cars
class CarInventory
{
public:
  static const int maxCars = 5;

private:
  Car cars[maxCars];
  int carCount;

public:
  // Constructor initializing the car inventory
  CarInventory() : carCount(0)
  {
    // Initialize car objects in the array
    cars[carCount++] = Car("Toyota", "Camry", 2020, 50.0);
    cars[carCount++] = Car("Honda", "Civic", 2021, 45.0);
    cars[carCount++] = Car("Ford", "Mustang", 2019, 70.0);
    cars[carCount++] = Car("Chevrolet", "Malibu", 2022, 55.0);
    cars[carCount++] = Car("Nissan", "Altima", 2018, 48.0);
  }
  // Display available cars in the inventory
  void displayInventory()
  {
    cout << "Available Cars:\n";
    for (int i = 0; i < carCount; ++i)
    {
      cout << i + 1 << ". " << cars[i].getMake() << " " << cars[i].getModel()
           << " (" << cars[i].getYear() << ") - Price per Day: $"
           << cars[i].getPricePerDay() << "\n";
    }
  }
  // Select a car from the inventory
  Car selectCar(int i)
  {
    if (i >= 0 && i < carCount)
    {
      return cars[i];
    }
    else
    {
      cout << "Invalid car selection." << endl;
      exit(1);
    }
  }
};

// Class handling the rental process
class RentalSystem
{
private:
  Car selectedCar;
  int rentalDays;
  Customer customer;

public:
  // Constructor to initialize rental process
  RentalSystem(Car car, int rentalDays, Customer customer)
      : selectedCar(car), rentalDays(rentalDays), customer(customer) {}

  // Calculate the total rental cost, including fines for late returns
  double calculateRentalCost()
  {
    double cost = selectedCar.getPricePerDay() * rentalDays;
    int daysToReturn;
    cout << "In How many days will you return the car? ";
    cin >> daysToReturn;

    if (daysToReturn > rentalDays)
    {
      // Charge a $50 fine for late returns
      cost += 50.0;
      cout << "You returned the car late. A $50 fine has been charged." << endl;
    }
    else
    {
      cout << "Car returned on time. No fine." << endl;
    }

    return cost;
  }

  // Get the number of rental days
  int getRentalDays() { return rentalDays; }
};

// Class managing the payment process
class PaymentSystem
{
private:
  double amount;
  Customer customer;

public:
  // Method to process the payment
  static bool processPayment(double amount, Customer customer)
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
      string creditCardNo;
      cout << "Enter the Card Number : ";
      cin >> creditCardNo;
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

// Class generating a rental receipt
class Receipt
{
private:
  Car car;
  Customer customer;

public:
  // Method to generate a rental receipt
  static void generateReceipt(Car car, Customer customer, int rentalDays,
                              double cost)
  {
    cout << "----- Rental Receipt -----\n";
    cout << "Customer: " << customer.getName() << endl;
    cout << "Email: " << customer.getEmail() << endl;
    cout << "Phone: " << customer.getPhoneNumber() << endl;
    cout << "CNIC: " << customer.getCNIC() << endl;
    cout << "Selected Car: " << car.getMake() << " " << car.getModel() << " ("
         << car.getYear() << endl;
    cout << "Rental Days: " << rentalDays << " day" << endl;
    cout << "Total Cost: $" << cost << endl;
    cout << "Thank you for using our rental system " << endl;
    cout << "-------------------------" << endl;
  }
};

// Main function implementing the car rental system
int main()
{
  // Create an instance of CarInventory to manage the available cars
  CarInventory inventory;
  // Display the list of available cars
  inventory.displayInventory();

  int selection;
  cout << "Select a car (1-5): ";
  cin >> selection;

  if (selection > 0 && selection <= CarInventory::maxCars)
  {
    // Select the chosen car from the inventory
    Car selectedCar = inventory.selectCar(selection - 1);

    int rentalDays;
    cout << "Enter rental days: ";
    cin >> rentalDays;

    string customerName, customerEmail, customerPhoneNumber, customerCNIC;
    cout << "Enter your name: ";
    cin >> customerName;
    cout << "Enter your email: ";
    cin >> customerEmail;
    cout << "Enter your phone number: ";
    cin >> customerPhoneNumber;
    cout << "Enter your CNIC: ";
    cin >> customerCNIC;

    // Create a Customer object with customer information
    Customer customer(customerName, customerEmail, customerPhoneNumber,
                      customerCNIC);

    // Create a RentalSystem object to handle the rental process
    RentalSystem rental(selectedCar, rentalDays, customer);

    // Calculate the total rental cost, including fines for late returns
    double cost = rental.calculateRentalCost();

    // Process the payment for the rental
    if (PaymentSystem::processPayment(cost, customer))
    {
      // Generate a rental receipt with customer and rental details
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
