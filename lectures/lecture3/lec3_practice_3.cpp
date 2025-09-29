/*
Task 1: Create a base class "CosmeticProduct" with:
- protected members: brand (string), price (double)
- constructor that takes brand and price parameters
- method displayInfo() that prints the brand and price

Task 2: Create derived class "Lipstick" that inherits from CosmeticProduct:
- private member: shade (string)
- constructor that takes brand, price, and shade
- method applyProduct() that prints "Applying [shade] lipstick"
- method getDetails() that shows brand, price, and shade

Task 3: Create derived class "Foundation" that inherits from CosmeticProduct:
- private members: coverage (string), skinTone (string)
- constructor that takes brand, price, coverage, and skinTone
- method applyProduct() that prints "Applying [coverage] coverage foundation"
- method getDetails() that shows all product information

Task 4: In main function:
- Create a Lipstick object with brand "MAC", price 25.0, shade "Ruby Red"
- Create a Foundation object with brand "Fenty", price 35.0, coverage "Full", skinTone "Medium"
- Display details and apply both products
*/

#include <iostream>
using namespace std;
class CosmeticProduct {
protected:
    string brand;
    double price;
public:
    CosmeticProduct(string br, double pr) {
        brand = br;
        price = pr;
    }
    void displayInfo() {
        cout<<brand<< ", "<<price<<endl;
    }
};
class Lipstick: public CosmeticProduct {
private:
    string shade;
public:
    Lipstick(string br, double pr, string sh):CosmeticProduct(br, pr) {
        shade= sh;


    }
 void applyProduct(){
        cout<<"Applying "<<shade<<" lipstick"<<endl;
 }
 void getDetails() {
        cout<<brand<<price<<shade<<endl;
    }

};
class Foundation: public CosmeticProduct {
private:
    string coverage;
    string skinTone;
public:
    Foundation(string br,double pr, string cover, string skinT):CosmeticProduct(br,pr) {
        coverage = cover;
        skinTone = skinT;
    }
    void applyProduct() {
        cout<<"Applying coverage "<<coverage<<" foundation"<<endl;
    }
    void getDetails() {
        cout<<brand <<price<< coverage<< " " << skinTone<<endl;
    }
};
// Task 1: Create CosmeticProduct base class here

// Task 2: Create Lipstick derived class here

// Task 3: Create Foundation derived class here



int main() {
    string userbrand;
    double userprice;
    string usershade;


    cin>>userbrand>>userprice>>usershade;
    Lipstick ali = Lipstick(userbrand, userprice, usershade);
    ali.getDetails();


    return 0;
}