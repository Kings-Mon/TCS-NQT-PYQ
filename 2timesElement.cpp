// Given an array of integers, every element appears twice except for one. Find that single one.

#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++)
        cin>>arr[i];

    int single = 0;
    for(int i=0; i<n; i++)
        single ^= arr[i];
    
    cout<<single<<endl;

    return 0;
}