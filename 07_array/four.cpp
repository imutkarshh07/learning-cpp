#include <iostream>
using namespace std;

int* preparePenOrders(int pens){
    int* orders = new int[pens];

    for(int i = 0; i < pens; i++){
        orders[i] = (i + 1) * 10;
    }

    return orders;
}

int main(){
    int pens = 5;
    int* penOrder = preparePenOrders(pens);

    for(int i = 0; i < pens; i++){
        cout << "Pen " << i + 1
             << " costs Rs. " << penOrder[i] << "\n";
    }

    delete[] penOrder;

    return 0;
}