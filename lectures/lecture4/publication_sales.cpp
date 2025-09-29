#include <iostream>
#include <string>

using namespace std;

class Sales {
protected:
    float sales[3];

public:
    void getdata() {
        cout << "Enter sales for last 3 months: ";
        for(int i = 0; i < 3; i++) {
            cin >> sales[i];
        }
    }

    void putdata() {
        cout << "Sales for last 3 months: ";
        for(int i = 0; i < 3; i++) {
            cout << "$" << sales[i] << " ";
        }
        cout << endl;
    }
};

class Publication {
protected:
    string title;
    float price;

public:
    void getdata() {
        cout << "Enter title: ";
        cin >> title;
        cout << "Enter price: $";
        cin >> price;
    }

    void putdata() {
        cout << "Title: " << title << endl;
        cout << "Price: $" << price << endl;
    }
};


class Book : public Publication, public Sales {
private:
    int pageCount;

public:
    void getdata() {
        Publication::getdata();
        cout << "Enter page count: ";
        cin >> pageCount;
        Sales::getdata();
    }

    void putdata() {
        cout << "\n=== BOOK INFORMATION ===" << endl;
        Publication::putdata();
        cout << "Pages: " << pageCount << endl;
        Sales::putdata();
    }
};

class Tape : public Publication, public Sales {
private:
    float playingTime;

public:
    void getdata() {
        Publication::getdata();
        cout << "Enter playing time (minutes): ";
        cin >> playingTime;
        Sales::getdata();
    }

    void putdata() {
        cout << "\n=== TAPE INFORMATION ===" << endl;
        Publication::putdata();
        cout << "Playing time: " << playingTime << " minutes" << endl;
        Sales::putdata();
    }
};

int main() {
    Book book;
    Tape tape;

    cout << "Enter book information:" << endl;
    book.getdata();

    cout << "\nEnter tape information:" << endl;
    tape.getdata();

    cout << "\n" << string(40, '=') << endl;
    cout << "DISPLAYING INFORMATION" << endl;
    cout << string(40, '=') << endl;

    book.putdata();
    tape.putdata();

    return 0;
}