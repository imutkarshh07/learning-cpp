#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Pen {
public:
    // Data members (attributes)
    string penName;
    int price;
    vector<string> features;

    // Member function
    void displayPenDetails(){
        cout << "Pen Name: " << penName << endl;
        cout << "Price: Rs. " << price << endl;
        cout << "Features: ";

        for(string feature : features){
            cout << feature << " ";
        }

        cout << endl;
    }
};

int main(){
    Pen penOne;

    penOne.penName = "Gel Pen";
    penOne.price = 20;
    penOne.features = {"Blue Ink", "Smooth Writing", "Comfortable Grip"};

    penOne.displayPenDetails();

    Pen penTwo;

    penTwo.penName = "Ball Pen";
    penTwo.price = 10;
    penTwo.features = {"Black Ink", "Lightweight", "Long Lasting"};

    penTwo.displayPenDetails();

    return 0;
}