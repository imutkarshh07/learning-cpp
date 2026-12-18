#include <iostream>

using namespace std;

int main(){
    int pens;

    cout << "Enter the number of pens you have";
    cin >> pens;

    if (pens > 20) {
        cout << "You will get a GOLD badge" << endl;
    } else if (pens >= 10 && pens <= 20) {
        cout << "You will get a SILVER badge" << endl;

    } else {
        cout << "NO BADGE for you" << endl;
    }

    return 0;
}

