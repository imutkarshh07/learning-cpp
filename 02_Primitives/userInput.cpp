#include <iostream>
#include <string>
using namespace std;

int main(){
    string teaType;
    int numberOfCups;
    cout << "Enter your favorite tea type:  ";


    getline(cin,teaType);
    cout << "Enter the number of cups you want:  ";
    cin>> numberOfCups;
    cout << "You have ordered " << numberOfCups << " cups of " << teaType << ". " << endl;

    return 0;
}