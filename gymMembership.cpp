// A gym offers membership plans based on the number of months a customer wants to enroll. The cost of the membership is determined as follows:
// Duration (Months)	Cost (₹)
// ≤ 0	                Invalid Input
// 1	                2000
// 2 to 3	            5000
// 4 to 6	            9000
// > 6	                15000

// Write a program that takes an integer input for months.
// Prints:
//     "Invalid Input" if months <= 0
//     Otherwise prints: Cost: <amount>

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int m;
    cin>>m;

    if(m <= 0)
        cout<<"Invalid Input."<<endl;
    else if(m == 1)
        cout<<"Cost: 2000"<<endl;
    else if(m <= 3)
        cout<<"Cost: 5000"<<endl;
    else if(m <= 6)
        cout<<"Cost: 9000"<<endl;
    else cout<<"Cost: 15000"<<endl;

    return 0;
}