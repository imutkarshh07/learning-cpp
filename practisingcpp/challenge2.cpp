#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main(){
    int teaPrice;
    cin>>teaPrice;
    float newPrice=teaPrice+(teaPrice*0.10);
    int roundedPrice=static_cast<int>(round(newPrice));
    cout<<"The rounded price is : "<< roundedPrice<<endl;


    return 0;    
}