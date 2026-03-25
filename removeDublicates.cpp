// Remove Duplicates from a String

#include<bits/stdc++.h>
using namespace std;

int main()
{
    string input;
    cin>>input;

    if(input.empty())
    {
        cout<<"Invalid Input."<<endl;
        return 0;
    }

    string result;
    result += input[0];

    for(int i=1; i<input.length(); i++)
    {
        if(input[i] != input[i-1])
            result += input[i];
    }

    cout<<result<<endl;
    return 0;
}