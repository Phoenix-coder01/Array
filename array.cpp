#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main(){


    string cars[] = { "corvette", "Tesla", "Ferrari", "Audi" };
    int years[] = { 2021, 2022,2023,2024};

    

    int size = sizeof(years)/ sizeof(years[0]);

    for(int i = 0; i < size; i++){
        cout<< years[i] << endl;
    }

    cout<< size << endl;

    // // string years[] = { "2021", "2022"};

    // cout<<    cars[0] << endl;
    // cout<<    cars[1] << endl;
    // cout<<    cars[2] << endl;
    // cout<<    cars[3] << endl;    

    cout<<endl;
    return 0;
}