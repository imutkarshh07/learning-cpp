#include <iostream>
#include <string>

using namespace std;

// Abstract / Base class
class Pen {
public:
    virtual void prepareBody() = 0;
    virtual void fillInk() = 0;
    virtual void pack() = 0;

    void makePen(){
        prepareBody();
        fillInk();
        pack();
    }
};

// Derived class
class GelPen : public Pen {
public:
    void prepareBody() override {
        cout << "Gel Pen body is ready" << endl;
    }

    void fillInk() override {
        cout << "Gel ink filled" << endl;
    }

    void pack() override {
        cout << "Gel Pen packed" << endl;
    }
};

// Derived class
class BallPen : public Pen {
public:
    void prepareBody() override {
        cout << "Ball Pen body is ready" << endl;
    }

    void fillInk() override {
        cout << "Ballpoint ink filled" << endl;
    }

    void pack() override {
        cout << "Ball Pen packed" << endl;
    }
};

int main(){
    GelPen gelPen;
    BallPen ballPen;

    gelPen.makePen();
    ballPen.makePen();

    return 0;
}