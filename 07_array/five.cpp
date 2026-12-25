#include <iostream>
using namespace std;

int main(){
    int penSales[3][7] = {
        {50, 60, 55, 70, 65, 80, 75},  // Shop 1 pen sales for 7 days
        {40, 55, 60, 65, 70, 75, 80},  // Shop 2 pen sales for 7 days
        {45, 50, 55, 60, 65, 70, 75}   // Shop 3 pen sales for 7 days
    };

    for(int i = 0; i < 3; i++){
        cout << "I am at shop: " << i + 1 << "\n";

        for(int j = 0; j < 7; j++){
            cout << penSales[i][j] << " pens - ";
        }

        cout << "\n";
    }

    return 0;
}