// Find the odd balloon color which is present odd number of times in the bunch of ballons. If all are even, print "All are Even."

#include<bits/stdc++.h>
using namespace std;

// char fun(char arr[], int n)
// {
//     int result = '\0';
//     unordered_map<char, int>mp;

//     for(int i=0; i<n; i++)
//         mp[arr[i]]++;

//     for(int i=0; i<n; i++)
//     {
//         if(mp[arr[i]] % 2 != 0)
//         {
//             result = arr[i];
//             break;
//         }
//     }
//     return result;
// }

// int main()
// {
//     int n;
//     cin>>n;

//     char arr[n];
//     for(int i=0; i<n; i++)
//         cin>>arr[i];

//     char ans = fun(arr, n);
//     if(ans == '\0')
//         cout<<"All are Even."<<endl;
//     else cout<<ans<<endl;

//     return 0;
// }

// Using XOR operator, if the result will only one odd color. 

int main(){

    int n;
    cin>>n;

    char arr[n];
    for(int i=0; i<n; i++)
        cin>>arr[i];

    char result = '\0';

    for(int i=0; i<n; i++)
        result = result ^ arr[i];
    
    if(result == '\0')
        cout<<"All are Even."<<endl;
    else cout<<result<<endl;

    return 0;
}