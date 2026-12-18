#include <iostream>

using namespace std;

int main(){
    int teaBags;

    cout << "Enter the number of tea bags you have right now: ";
    cin >> teaBags;

    if (teaBags < 10) {
        // teaBags = teaBags + 5
        teaBags += 5;
    } 
    cout << "Sum of your total bags are: " << teaBags;


    return 0;
}