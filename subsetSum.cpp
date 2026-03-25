// Given an array of integers and a target sum, determine if there is a subset of the array that sums up to the target sum.
// If such a subset exists, print "Yes." Otherwise, print "No."

#include<bits/stdc++.h>
using namespace std;

bool subsetSum(vector<int>&arr, int n, int sum)
{
    if(sum == 0) return true;
    if(n == 0) return false;

    if(arr[n-1] > sum)
        return subsetSum(arr, n-1, sum);

    bool include = subsetSum(arr, n-1, sum-arr[n-1]);
    bool exclude = subsetSum(arr, n-1, sum);

    return include || exclude;
}

int main()
{
    int n, target;
    cin>>n;

    vector<int>arr(n);
    for(int i=0; i<n; i++)
        cin>>arr[i];

    cin>>target;
    
    if(subsetSum(arr, n, target))
        cout<<"Yes."<<endl;
    else cout<<"No."<<endl;

    return 0;
}