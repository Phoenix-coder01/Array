#include <iostream>
#include <algorithm>
#include <string>
 
using namespace std;

int main(){

    int number;

    cout<< "Enter the number of cars you have: " <<" "<< endl;
    cin>> number;
    cin.ignore();

    string* pCars = new string[number];

    for(int i = 0; i < number ; i++){
        
        cout<< "Enter the Car #"<< i+1<<" ";
        getline(cin, pCars[i]);
    }

    cout<< "\nHere are your garage!!!\n"<< endl;
    cout<<" -----------------------\n"<< endl;


    for(int i = 0; i < number ; i++){
      
        cout<< "Parking spot #"<< i+1 <<" "<< pCars[i]<<endl;

    }


    return 0;
}