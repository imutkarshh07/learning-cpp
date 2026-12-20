#include <iostream>
#include <string>

using namespace std;

int main(){
    string favTea;
    int teaCups;

    getline(cin,favTea);
    cin>>teaCups;
    cout<<"You selected your favourite tea : "<< favTea <<"\n"<<endl;
    cout<<"Also,You ordered "<<teaCups<<" cups of tea \n"<<endl;
    cout<<"Also, sugar ke saath chai nahi peete,its not beneficial for health"<<endl;


    return 0;
}