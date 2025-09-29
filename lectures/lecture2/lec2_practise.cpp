#include <iostream>
using namespace std;

class Rectangle {
private:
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

int main() {
    Rectangle b(10, 15);
    b.showArea();
    return 0;
}