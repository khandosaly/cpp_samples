#include <iostream>
using namespace std;

class Box {
private:
    int width;
    int height;

public:
    Box(int w, int h) : width(w), height(h) {}

    // Friend function declaration
    friend void displayBoxInfo(Box b);

    // Friend class declaration
    friend class Calculator;

    void display() {
        cout << "Width: " << width << ", Height: " << height << endl;
    }
};

// Friend function definition - can access private members
void displayBoxInfo(Box b) {
    cout << "Friend function accessing private members:" << endl;
    cout << "Width: " << b.width << ", Height: " << b.height << endl;
    cout << "Area: " << b.width * b.height << endl;
}

// Friend class - all its member functions can access private members of Box
class Calculator {
public:
    int calculateArea(Box b) {
        return b.width * b.height;  // Accessing private members
    }

    int calculatePerimeter(Box b) {
        return 2 * (b.width + b.height);  // Accessing private members
    }

    void showCalculations(Box b) {
        cout << "Calculator (friend class) results:" << endl;
        cout << "Area: " << calculateArea(b) << endl;
        cout << "Perimeter: " << calculatePerimeter(b) << endl;
    }
};

int main() {
    Box myBox(5, 3);
    Calculator calc;

    cout << "=== Regular member function ===" << endl;
    myBox.display();

    cout << "\n=== Friend function ===" << endl;
    displayBoxInfo(myBox);

    cout << "\n=== Friend class ===" << endl;
    calc.showCalculations(myBox);

    return 0;
}