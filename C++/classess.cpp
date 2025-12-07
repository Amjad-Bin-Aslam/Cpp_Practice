#include <iostream>
using namespace std;

class Cuboid {
private:
    double length;
    double width;
    double height;

public:
    // Constructor to initialize the private member variables
    Cuboid(double l, double w, double h) : length(l), width(w), height(h) {}

    // Function to calculate and return the volume of the cuboid
    double getVolume() {
        return length * width * height;
    }

    // Function to calculate and return the surface area of the cuboid
    double getSurfaceArea() {
        return 2 * (length * width + width * height + height * length);
    }
};

int main() {
    double length, width, height;

    cout << "Enter the length of the cuboid: ";
    cin >> length;

    cout << "Enter the width of the cuboid: ";
    cin >> width;

    cout << "Enter the height of the cuboid: ";
    cin >> height;

    // Create a Cuboid object with the provided dimensions
    Cuboid cuboid(length, width, height);

    // Calculate and display the volume and surface area
    cout << "Volume of the cuboid: " << cuboid.getVolume() << " cubic units" << endl;
    cout << "Surface area of the cuboid: " << cuboid.getSurfaceArea() << " square units" << endl;

    return 0;
}
