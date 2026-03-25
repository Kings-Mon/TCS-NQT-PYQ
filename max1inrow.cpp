// Given a 2D array of 0s and 1s, find the row with the maximum number of 1s. 
// If there are multiple rows with the same maximum number of 1s, return the index of the first such row. 
// If there are no 1s in the array, return -1.

#include<bits/stdc++.h>
using namespace std;

int main(){

    int r, c;
    cin>>r>>c;
    int arr[r][c];
    int max_one_index = -1;
    int max = 0;
    // input -> 2d array -> nested loop
    for(int i=0; i<r; i++){
        int count = 0;
        for(int j=0; j<c; j++) {
            cin>>arr[i][j];
            if(arr[i][j] == 1)
                count++;
        }
        // check max 1
        if(max < count) {
            max = count;
            max_one_index = i;
        }
    }

    if(max_one_index != -1)
        max_one_index++;

    cout<<max_one_index<<endl;

    return 0;
}