/*
Lecture 2 - Constructors, Destructors & Constructor Overloading

Learning Objectives:
- To get familiar with the notions of constructors and destructors
- Implementation of multiple constructors
- Constructor overloading
*/

#include <iostream>
using namespace std;

// Simple class to demonstrate constructors and destructors
class Car {
private:
    string brand;
    int year;

public:
    // 1. DEFAULT CONSTRUCTOR
    // Called when no parameters are provided
    Car() {
        brand = "Unknown";
        year = 0;
        cout << "Default constructor called!" << endl;
    }

    // 2. PARAMETERIZED CONSTRUCTOR
    // Called when parameters are provided
    Car(string carBrand, int carYear) {
        brand = carBrand;
        year = carYear;
        cout << "Parameterized constructor called for: " << brand << endl;
    }

    // 3. DESTRUCTOR
    // Called when object is destroyed
    ~Car() {
        cout << "Destructor called for: " << brand << endl;
    }

    // Method to display car info
    void showInfo() {
        cout << "Brand: " << brand << ", Year: " << year << endl;
    }

};

// Class showing CONSTRUCTOR OVERLOADING
class Rectangle {
private:
    int width;
    int height;

public:
    // Constructor 1: No parameters (default)
    Rectangle() {
        width = 1;
        height = 1;
        cout << "Default rectangle created (1x1)" << endl;
    }

    // Constructor 2: One parameter (square)
    Rectangle(int size) {
        width = size;
        height = size;
        cout << "Square created (" << size << "x" << size << ")" << endl;
    }

    // Constructor 3: Two parameters (rectangle)
    Rectangle(int w, int h) {
        width = w;
        height = h;
        cout << "Rectangle created (" << w << "x" << h << ")" << endl;
    }

    ~Rectangle() {
        cout << "Rectangle destroyed" << endl;
    }

    int area() {
        return width * height;
    }
};

int main() {

    cout << "\n1. Default constructor:" << endl;
    Car car1;  // Calls default constructor
    car1.showInfo();


    // Parameterized constructor
    // Car toyota("Toyota", 2020);  // Calls parameterized constructor
    // toyota.showInfo();


    // // Different constructors for Rectangle class
    // Rectangle rect1;           // Default constructor
    // Rectangle rect2(5);        // One parameter constructor
    // Rectangle rect3(3, 7);     // Two parameter constructor
    //
    // cout << "Areas: " << rect1.area() << ", " << rect2.area() << ", " << rect3.area() << endl;
    //
    // cout << "\n=== DESTRUCTOR DEMONSTRATION ===" << endl;
    // {
    //     Car tempCar("Honda", 2023);
    //     cout << "tempCar created inside block" << endl;
    // } // tempCar destructor called here when it goes out of scope
    //
    // cout << "Back to main function" << endl;

    return 0;
    // All remaining objects (car1, car2, rect1, rect2, rect3) destroyed here
}