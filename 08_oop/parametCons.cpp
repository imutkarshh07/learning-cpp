#include <iostream>
#include <vector>

using namespace std;

class Pen {
public:
    string penName;
    int price;
    vector<string> features;

    // Parameterized constructor
    Pen(string name, int cost, vector<string> feat){
        penName = name;
        price = cost;
        features = feat;
        cout << "Param constructor called" << endl;
    }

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
    Pen gelPen("Gel Pen", 20, {"Smooth", "Blue Ink", "Comfortable Grip"});

    gelPen.displayPenDetails();

    return 0;
}