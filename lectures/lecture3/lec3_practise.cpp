#include <iostream>
using namespace std;

class Rectangle {
protected:
    int length;
    int width;

public:
    Rectangle(int l,int w) {
        length = l;
        width = w;
    }
    void showArea() {
        int area = length * width;
        cout << "Area is "<<area<<endl;
    }

};

class Square: public Rectangle {
public:
    Square(int length): Rectangle(length, length) {
      cout<<"Square created" <<endl;
    };

};

int main() {
    int length;
    cin>>length;
    Square sq1(length);
    sq1.showArea();

    return 0;
}
