// Create a Student class with attrs name (str), gender (str), gpa(double)
// Add hasGrant method, which return true if student male and has gpa more than 3.5
// or student is female and has gpa more than 3.8
// Ask for user to fill name, gender, gpa and show them if they have grant or not

#include <iostream>
using namespace std;
class Student {
private:
    string name;
    string gender;
    double gpa;
public:
    Student(string nm, string gndr,double gp) {
        name = nm;
        gender = gndr;
        gpa = gp;
    }
    bool hasGrant() {
        if ((gender == "male" && gpa > 3.5) || (gender == "female" && gpa>3.8)) {
            return true;
        }
        else {
            return false;
        }
    }

    void displayInfo() {
        if (hasGrant() == true) {
            cout<<"молодец"<<endl;

        }
        else {
            cout<<"фу"<<endl;
        }

    }

};
 int main() {
     string name;
     string gender;
     double gpa;
     cin>>name>>gender>>gpa;

     Student obj = Student(name, gender, gpa);

     obj.displayInfo();

     return 0;

 }
