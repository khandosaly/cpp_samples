// Create a Car class, it has name(string), year(int) and volume(double) attributes.
// Add isEco method, which returns True if year is above 2020 and volume is below 3.0
// create two instances of it:
// Toyota, 2015, 2.5
// Nissan, 2024, 1.9
// display for each of them are they eco or not in console

#include <iostream>
using namespace std;

class Car {
private:
    string name;
    int year;
    double volume;
public:
    Car(string nm, int yr,double vlm ) {
        name = nm;
        year= yr;
        volume = vlm;
    }
    bool isEco() {
        if (year > 2020 && volume < 3.0) {
            return true;
        }
        else {
            return false;
        }
    };
    string getName() {
        return name;
    }
    int getYear() {
        return year;
    }
    void displayInfo() {
        if (isEco()) {
            cout<<name<<" "<<year<<" is Eco"<<endl;
        }
        else {
            cout<<name<<" "<<year<<" is NOT Eco"<<endl;

        }

    }

};

int main() {
    string name;
    int year;
    double volume;
    cin>>name>>year>>volume;
    Car ali = Car(name, year, volume);
    ali.displayInfo();


    return 0;
}