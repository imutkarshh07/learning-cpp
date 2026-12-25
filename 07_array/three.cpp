#include <iostream>

using namespace std;

int totalPensSold(int pens[], int size){
    int total = 0;
    for(int i = 0; i < size; i++){
        total += pens[i];
    }
    return total;
}

int main(){
    int pensSold[7] = {50, 60, 55, 70, 65, 80, 75};

    int total = totalPensSold(pensSold, 7);

    cout << "Total pens sold: " << total << endl;

    return 0;
}