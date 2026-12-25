#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Pen {
private:
    string penName;
    int price;
    vector<string> features;

public:
    // Default constructor
    Pen(){
        penName = "Unknown Pen";
        price = 10;
        features = {"Ink", "Plastic Body"};
    }

    // Parameterized constructor
    Pen(string name, int cost, vector<string> feat){
        penName = name;
        price = cost;
        features = feat;
    }

    // Getter for pen name
    string getPenName(){
        return penName;
    }

    // Setter for pen name
    void setPenName(string name){
        penName = name;
    }

    // Getter for price
    int getPrice(){
        return price;
    }

    // Setter for price
    void setPrice(int cost){
        price = cost;
    }

    // Getter for features
    vector<string> getFeatures(){
        return features;
    }

    // Setter for features
    void setFeatures(vector<string> feat){
        features = feat;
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
    Pen pen;

    pen.setPenName("Gel Pen");

    pen.displayPenDetails();

    return 0;
}