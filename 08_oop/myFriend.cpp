#include <iostream>
#include <string>

using namespace std;

class Pen {
private:
    string penName;
    int price;

public:
    Pen(string name, int cost) : penName(name), price(cost) {}

    friend bool comparePrice(const Pen &pen1, const Pen &pen2);

    void display() const {
        cout << "Pen Name: " << penName << endl;
    }
};

bool comparePrice(const Pen &pen1, const Pen &pen2){
    return pen1.price > pen2.price;
}

int main(){
    Pen gelPen("Gel Pen", 14);
    Pen ballPen("Ball Pen", 8);

    gelPen.display();
    ballPen.display();

    if(comparePrice(gelPen, ballPen)){
        cout << "Gel Pen is more expensive" << endl;
    } else {
        cout << "Gel Pen is less expensive or equal in price" << endl;
    }

    return 0;
}