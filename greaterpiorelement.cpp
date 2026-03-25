// Count of elements whose values are greater than all of its prior elements.

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<int> arr(n);
    for(int i=0; i<n; i++)
        cin>>arr[i];

    int count = 0;
    // int max_so_far = INT_MIN;
    int max_value = 0;

    for(int i=0; i<n; i++)
    {
        if(arr[i] > max_value)
        {
            count++;
            max_value = arr[i];
        }
    }

    cout<<count;

    return 0;
}

// Ex- 1 2 3 4 5 -> Ans :- 5
// Ex- 7 4 8 2 9 -> Ans :- 3
// Ex- 8 4 9 2 1 -> Ans :- 2