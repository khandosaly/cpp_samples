#include <iostream>
using namespace std;

class Animal {
protected:
    string name;
    int age;

public:
    Animal(string n, int a) {
        name = n;
        age = a;
        cout << "Animal created: " << name << endl;
    }

    void eat() {
        cout << name << " is eating" << endl;
    }

    void sleep() {
        cout << name << " is sleeping" << endl;
    }

    void showInfo() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};


class Dog : public Animal {
private:
    string breed;

public:
    Dog(string n, int a, string b) : Animal(n, a) {
        breed = b;
        cout << "Dog created: " << name << " (" << breed << ")" << endl;
    }

    void bark() {
        cout << name << " says Woof!" << endl;
    }

    void showInfo() {
        cout << "Name: " << name << ", Breed: " << breed << endl;
    }

};

class Cat : public Animal {
private:
    bool isIndoor;

public:
    Cat(string n, int a, bool indoor) : Animal(n, a) {
        isIndoor = indoor;
        cout << "Cat created: " << name << endl;
    }

    void meow() {
        cout << name << " says Meow!" << endl;
    }

    void showCatInfo() {
        showInfo();
        cout << "Indoor cat: " << (isIndoor ? "Yes" : "No") << endl;
    }
};

int main() {
    Dog myDog("Buddy", 3, "Golden Retriever");
    myDog.eat();
    myDog.bark();
    myDog.showInfo();

    //
    // cout << endl;
    // Cat myCat("Whiskers", 2, true);
    // myCat.sleep();
    // myCat.meow();
    // myCat.showCatInfo();

    return 0;
}