// Maximum Sum of Elements Less Than or Equal to Given Limit
//     An array of integers of size n
//     An integer maxSum (maximum allowed sum)
//     Find the maximum possible sum of elements from the array such that the sum is less than or equal to maxSum.
//     You can choose any subset of elements.
// Return the maximum sum ≤ maxSum.

// Bitmasking approach

#include <bits/stdc++.h>
using namespace std;

// int main() {
//     int n, maxSum;
//     cin >> n;

//     vector<int> arr(n);
//     for(int i = 0; i < n; i++)
//         cin >> arr[i];

//     cin >> maxSum;

//     int result = 0;

//     for(int i = 0; i < (1 << n); i++) {
//         int sum = 0;

//         for(int j = 0; j < n; j++) {
//             if(i & (1 << j)) {
//                 sum += arr[j];
//                 if(sum > maxSum) break;
//             }
//         }

//         if(sum <= maxSum)
//             result = max(result, sum);
//     }

//     cout << result;
// }

// Recursive approach

int solve(vector<int>& arr, int index, int currentSum, int maxSum) {

    // If sum exceeds limit, ignore
    if(currentSum > maxSum)
        return 0;

    // If all elements processed
    if(index == arr.size())
        return currentSum;

    // Include current element
    int include = solve(arr, index + 1, currentSum + arr[index], maxSum);

    // Exclude current element
    int exclude = solve(arr, index + 1, currentSum, maxSum);

    return max(include, exclude);
}

int main() {
    int n, maxSum;
    cin >> n;

    vector<int> arr(n);
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    cin >> maxSum;

    cout << solve(arr, 0, 0, maxSum);
}