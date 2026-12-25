#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Pen {
public:
    string penName;
    int price;
    vector<string> features;

    // Delegating constructor
    Pen(string name) : Pen(name, 10, {"Ink", "Plastic Body"}) {}

    // Main constructor
    Pen(string name, int cost, vector<string> feat){
        penName = name;
        price = cost;
        features = feat;

        cout << "Main Constructor called!" << endl;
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
    Pen quickPen("Quick Pen");

    quickPen.displayPenDetails();

    return 0;
}