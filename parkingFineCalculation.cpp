// Parking Fine Calculation
// Given an integer hours representing parking duration:
//     If parking time ≤ 2 hours, fine = 100
//     If parking time > 2 and ≤ 5 hours, fine = 50
//     If parking time > 5 hours, fine = 20

#include<bits/stdc++.h>
using namespace std;

int main(){

    int hours;
    cin>>hours;

    if(hours <= 2)
        cout<<"100"<<endl;
    else if(hours <= 5)
        cout<<"50"<<endl;
    else cout<<"20"<<endl;

    return 0;
}