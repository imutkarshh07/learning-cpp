#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Base / Parent class
class Pen {
protected:
    string penName;
    int price;

public:
    Pen(string name, int cost) : penName(name), price(cost){
        cout << "Pen constructor called " << penName << endl;
    }

    virtual void write() const {
        cout << "Writing with " << penName
             << " using generic method" << endl;
    }

    virtual void showPrice() const {
        cout << "Price: Rs. " << price << endl;
    }

    virtual ~Pen(){
        cout << "Pen destructor called for " << penName << endl;
    }
};

// Derived class
class GelPen : public Pen {
public:
    GelPen(int cost) : Pen("Gel Pen", cost){
        cout << "Gel Pen constructor called" << endl;
    }

    void write() const override {
        cout << "Writing with " << penName
             << " using smooth gel ink" << endl;
    }

    ~GelPen(){
        cout << "Gel Pen destructor called" << endl;
    }
};

// Derived class
class BallPen : public Pen {
public:
    BallPen(int cost) : Pen("Ball Pen", cost){
        cout << "Ball Pen constructor called" << endl;
    }

    void write() const override final {
        cout << "Writing with " << penName
             << " using ballpoint ink" << endl;
    }

    ~BallPen(){
        cout << "Ball Pen destructor called" << endl;
    }
};

// class SpecialBallPen : public BallPen {
// public:
//     void write() const override {
//         cout << "Writing with special ink" << endl;
//     }
// };

int main(){

    Pen* pen1 = new GelPen(20);
    Pen* pen2 = new BallPen(10);

    pen1->write();
    pen1->showPrice();

    pen2->write();
    pen2->showPrice();

    delete pen1;
    delete pen2;

    return 0;
}