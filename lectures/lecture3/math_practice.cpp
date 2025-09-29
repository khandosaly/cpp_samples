/*
Task 1: Create a base class "Shape" with:
- protected members: name (string)
- constructor that takes name parameter
- method displayInfo() that prints the shape name

Task 2: Create derived class "Circle" that inherits from Shape:
- private member: radius (double)
- constructor that takes name and radius
- method getArea() that prints "Circle area: [result]"
- method getDetails() that shows all circle information

Task 3: Create derived class "Square" that inherits from Shape:
- private member: side (double)
- constructor that takes name and side
- method getArea() that prints "Square area: [result]"
- method getDetails() that shows all square information

Task 4: In main function:
- Create a Circle object with name "MyCircle", radius 5.0
- Create a Square object with name "MySquare", side 4.0
- Display details and calculate area for both shapes
*/
#include <iostream>
using namespace std;
class Shape {
protected:
    string name;
public:
    Shape(string nm) {
        name=nm;
    }
    void displayInfo() {
        cout<<name<<endl;
    }
};
class Circle: public Shape {
private:
    double radius;
public:
    Circle(string nm, double rds): Shape(nm) {
        radius = rds;
    }
    void getArea() {
        cout<<"Circle area: "<<3.14*radius*radius<<endl;

    }
    void getDetails() {
        cout<<name<<" "<<radius<<endl;
    }
};
class Square: public Shape{
private:
    double side;
public:
    Square(string nm, double sd): Shape(nm) {
        side =sd;
    }
    void getArea() {
        cout<<"Square area: "<<side*side<<endl;
    }
    void getDetails() {
        cout<<name<<" "<< side<<endl;
    }

};

int main() {


    Circle obj= Circle("MyCircle", 5.0);
    Square obj2= Square("MySquare", 4.0);

    obj.getArea();
    obj2.getArea();
    obj.getDetails();
    obj2.getDetails();

    return 0;
}