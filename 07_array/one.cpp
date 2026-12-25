#include <iostream>

using namespace std;

int main(){
    int roomTemperature[5] = {85, 90, 88, 92, 89};

    cout << "room temperature: ";
    for(int i = 0 ; i < 5 ; i++ ){
        cout << roomTemperature[i] << " degree F \n";
    }

    return 0;
}