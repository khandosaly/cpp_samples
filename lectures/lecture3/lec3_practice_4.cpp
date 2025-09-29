/*
Task 1: Create a base class "Clothing" with:
- protected members: brand (string), size (string), price (double)
- constructor that takes brand, size, and price parameters
- method displayInfo() that prints the brand, size, and price

Task 2: Create derived class "TShirt" that inherits from Clothing:
- private member: color (string)
- constructor that takes brand, size, price, and color
- method wearItem() that prints "Wearing [color] t-shirt"
- method getDetails() that shows all t-shirt information

Task 3: Create derived class "Jeans" that inherits from Clothing:
- private members: style (string), washType (string)
- constructor that takes brand, size, price, style, and washType
- method wearItem() that prints "Wearing [style] jeans"
- method getDetails() that shows all jeans information

Task 4: In main function:
- Create a TShirt object with brand "Nike", size "M", price 25.0, color "Black"
- Create a Jeans object with brand "Levi's", size "32", price 80.0, style "Slim Fit", washType "Dark Wash"
- Display details and wear both items
*/




#include <iostream>
using namespace std;

class Clothing {
protected:
    string brand;
    string size;
    double price;

public:
    Clothing(string br, string sz, double pr) {
        brand = br;
        size= sz;
        price = pr;
    }
    void displayInfo() {
        cout<<brand<<", "<<size<<", "<<price<<endl;
    }
};

class TShirt: public Clothing {
private:
    string color;
public:
    TShirt(string br, string sz, double pr, string clr) : Clothing(br,  sz, pr) {
        color= clr;

    }
    void wearItem() {
        cout<<"Wearing "<<color<<" t-shirt"<<endl;
    }
    void getDetails() {
        cout<<"The brand is "<<brand<<"."<<" The size is "<<size<<"."<<" The price is "<<price<<"."<<" The color is "<<color<<"."<<endl;

    }

}
;