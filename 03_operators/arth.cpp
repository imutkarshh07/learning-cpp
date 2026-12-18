#include <iostream>

using namespace std;

int main(){
    int cups;
    double priceCup, totalPrice, discountedPrice;

    cout << "Enter the number of chai ke cups: ";
    cin >> cups;
    cout << "Enter the price per chai ka cup: ";
    cin >> priceCup;

    totalPrice = cups * priceCup;

    // apply 5% discount if total price is above 100

    if (totalPrice > 100) {
        discountedPrice = totalPrice - (totalPrice * 0.05);
        cout << "Discounted price is: " << discountedPrice << endl;
    } else {
        cout << "Total price is " << totalPrice << endl;
    }

    

    return 0;
}