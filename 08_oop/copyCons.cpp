#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Pen {
public:
    string* penName;
    int price;
    vector<string> features;

    // Parameterized constructor
    Pen(string name, int cost, vector<string> feat){
        penName = new string(name);
        price = cost;
        features = feat;
        cout << "Param constructor called" << endl;
    }

    // Deep copy constructor
    Pen(const Pen& other){
        penName = new string(*other.penName);
        price = other.price;
        features = other.features;
        cout << "Copy constructor called" << endl;
    }

    ~Pen(){
        delete penName;
        cout << "Destructor called" << endl;
    }

    void displayPenDetails(){
        cout << "Pen Name: " << *penName << endl;
        cout << "Price: Rs. " << price << endl;
        cout << "Features: ";

        for(string feature : features){
            cout << feature << " ";
        }

        cout << endl;
    }
};

int main(){
    Pen gelPen("Gel Pen", 20, {"Blue Ink", "Smooth Writing"});

    // Copy the object
    Pen copiedPen = gelPen;

    *gelPen.penName = "Modified Gel Pen";

    cout << "Original Pen --------" << endl;
    gelPen.displayPenDetails();

    cout << "Copied Pen ---------" << endl;
    copiedPen.displayPenDetails();

    return 0;
}