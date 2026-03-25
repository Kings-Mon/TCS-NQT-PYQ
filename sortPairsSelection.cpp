// Sort Pairs Using Selection Sort
// You are given N pairs of integers. Each pair contains two values (a, b). Your task is to sort the pairs using Selection Sort based on the following rules:
// Sorting Criteria
    // Sort pairs in ascending order of the first element.
    // If the first elements are equal, then sort based on the second element in ascending order.

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<pair<int, int>> arr(n);
    for(int i=0; i<n; i++)
        cin>>arr[i].first>>arr[i].second;

    for(int i=0; i<n-1; i++)
    {
        int index = i;
        for(int j=i+1; j<n; j++)
        {
            if(arr[j].first < arr[index].first || 
            (arr[j].first == arr[index].first && 
            arr[j].second < arr[index].second))
                index = j;
        }
        swap(arr[i], arr[index]);
    }

    cout << "Sorted Pairs :-" <<endl;
    for(auto &p : arr)
        cout << p.first << " " << p.second << endl;

    return 0;
}