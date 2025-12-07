#include <iostream>
#include <string>
using namespace std;
// Class representing a Car
class Car {
private:
  string make;
  string model;
  int year;
  double pricePerDay;

public:
  // Default constructor
  Car(){}
  // Parameterized constructor
  Car(string make, string model, int year, double pricePerDay)
      : make(make), model(model), year(year), pricePerDay(pricePerDay) {}
//   Getter methods for car attributes
  string getMake() { return make; }
  string getModel() { return model; }
  int getYear() { return year; }
  double getPricePerDay() { return pricePerDay; }

};
// Class managing the inventory of Cars
class CarInventory {
public:
  static const int maxCars = 5;

private:
  Car cars[maxCars];
  int carCount;

public:
  // Constructor initializing the car inventory
  CarInventory() : carCount(0) {
    // Initialize car objects in the array
    cars[carCount++] = Car("Toyota", "Camry", 2020, 50.0);
    cars[carCount++] = Car("Honda", "Civic", 2021, 45.0);
    cars[carCount++] = Car("Ford", "Mustang", 2019, 70.0);
    cars[carCount++] = Car("Chevrolet", "Malibu", 2022, 55.0);
    cars[carCount++] = Car("Nissan", "Altima", 2018, 48.0);
  }
  // Display available cars in the inventory
  void displayInventory() {
    cout << "Available Cars:\n";
    for (int i = 0; i < carCount; ++i) {
      cout << i + 1 << ". " << cars[i].getMake() << " " << cars[i].getModel()
           << " (" << cars[i].getYear() << ") - Price per Day: $"
           << cars[i].getPricePerDay() << "\n";
    }
  }
  // Select a car from the inventory
  Car selectCar(int index) {
    if (index >= 0 && index < carCount) {
      return cars[index];
    } else {
      cerr << "Invalid car selection." << endl;
      exit(1);
    }
  }
};
// Class representing a Customer
class Customer {
private:
  string name;
  string email;
  string phoneNumber;

public:
  // Constructor to set customer attributes
  Customer(string name, string email, string phoneNumber)
      : name(name), email(email), phoneNumber(phoneNumber) {}

  // Getter methods for customer attributes
  string getName() { return name; }
  string getEmail() { return email; }
  string getPhoneNumber() { return phoneNumber; }
};
// Class handling the rental process
class RentalSystem {
private:
  Car selectedCar;
  int rentalDays;
  Customer customer;

public:
  // Constructor to initialize rental process
  RentalSystem(Car car, int rentalDays, Customer customer)
      : selectedCar(car), rentalDays(rentalDays), customer(customer) {}

  // Calculate the total rental cost
  double calculateRentalCost() {
    return selectedCar.getPricePerDay() * rentalDays;
  }

  // Get the number of rental days
  int getRentalDays() { return rentalDays; }
};

// Class managing the payment process
class PaymentSystem {
public:
  // Method to process the payment
    static bool processPayment(double amount, Customer customer) {
    int paymentMethod;
    cout << "Select Payment Method:\n";
    cout << "1. Cash on Delivery\n";
    cout << "2. Credit Card\n";
    cout << "Enter your choice (1 or 2): ";
    cin >> paymentMethod;

    if (paymentMethod == 1) {
      cout << "Payment successful with Cash on Delivery." << endl;
      return true;
    } else if (paymentMethod == 2) {
      string creditCardPin;
      cout << "Enter Credit Card PIN: ";
      cin >> creditCardPin;
      cout << "Payment successful with Credit Card." << endl;
      return true;
    } else {
      cout << "Invalid payment method selected." << endl;
      return false;
    }
  }
};
// Class managing rental return deadlines
class DeadlineManager {
public:
  // Method to manage rental deadlines
    static void manageDeadlines(RentalSystem rental) {
    int rentalDays = rental.getRentalDays();
    int daysToReturn;
    cout << "How many days do you want to return the car back? ";
    cin >> daysToReturn;

    if (daysToReturn <= rentalDays) {
      cout << "Car returned on time. No fine." << endl;
    } else {
      cout << "You returned the car late. A $50 fine has been charged." << endl;
    }
  }
};
// Class generating a rental receipt
class Receipt {
public:
  // Method to generate a rental receipt
  static void generateReceipt(Car car, Customer customer, int rentalDays,double cost) {
    cout << "----- Rental Receipt -----\n";
    cout << "Customer: " << customer.getName() << "\n";
    cout << "Email: " << customer.getEmail() << "\n";
    cout << "Phone: " << customer.getPhoneNumber() << "\n";
    cout << "Selected Car: " << car.getMake() << " " << car.getModel() << " ("<< car.getYear() << ")\n";
    cout << "Rental Days: " << rentalDays << " days\n";
    cout << "Total Cost: $" << cost << "\n";
    cout << "Thank you for using our rental system.\n";
    cout << "---------------------------\n";
  }
};

// Main function implementing the car rental system
int main() {
  // Create an instance of CarInventory to manage the available cars
  CarInventory inventory;
  // Display the list of available cars
  inventory.displayInventory();

  int selection;
  cout << "Select a car (1-5): ";
  cin >> selection;

  if (selection > 0 && selection <= CarInventory::maxCars) {
    // Select the chosen car from the inventory
    Car selectedCar = inventory.selectCar(selection - 1);

    int rentalDays;
    cout << "Enter rental days: ";
    cin >> rentalDays;

    string customerName, customerEmail, customerPhoneNumber;
    cout << "Enter your name: ";
    // cin.ignore(); // Clear any previous newline character
    // getline(cin, customerName);
    cin>>customerName;
    cout << "Enter your email: ";
    cin >> customerEmail;
    cout << "Enter your phone number: ";
    cin >> customerPhoneNumber;

    // Create a Customer object with customer information
    Customer customer(customerName, customerEmail, customerPhoneNumber);

    // Create a RentalSystem object to handle the rental process
    RentalSystem rental(selectedCar, rentalDays, customer);

    // Manage rental return deadlines and potential late fees
    DeadlineManager::manageDeadlines(rental);

    // Calculate the total rental cost
    double cost = rental.calculateRentalCost();

    // Process the payment for the rental
    if (PaymentSystem::processPayment(cost, customer)) {
      // Generate a rental receipt with customer and rental details
      Receipt::generateReceipt(selectedCar, customer, rentalDays, cost);
    }
  } else {
    cerr << "Invalid selection." << endl;
    return 1;
  }
  return 0;
}