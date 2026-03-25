// Calculate the sum of all integers from i to j (inclusive).

#include<iostream>
using namespace std;

int rangeSum(int i, int j) {
    return (j*(j+1)/2)-(i*(i-1)/2);
}

int main()
{
    int i, j;
    cin>>i>>j;

    if(i >= j || i < 0 || j >= 10000)
        cout<<"Invalid Input i and j, i < j < 10000."<<endl;
    else 
        cout<< rangeSum(i, j) << endl;

    return 0;
}