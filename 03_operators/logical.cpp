#include <iostream>

using namespace std;

int main(){
    bool isStudent;
    int pens;


    cout << "Are you a student (say  1 for yes and 0 for No) ?";
    cin >> isStudent;
    cout << "How many pens you have purchased ?";
    cin >> pens;

    if (isStudent || pens > 15) {
        cout << "You are elegible for a discount " << endl;
    } else {
        cout << "You are NOT elegible for a discount " << endl;

    }

    return 0;
}


