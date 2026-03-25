// Calculate the sum of first N prime numbers.

#include<bits/stdc++.h>
using namespace std;

bool isPrime(int num) {
    if(num <= 1) return false;
    for(int i=2; i*i <= num; i++) 
    {
        if(num % i == 0)
            return false;
    }
    return true;
}

int main()
{
    int n;
    cin>>n;

    int sum = 0;
    int count = 0;

    for(int i=2; count < n; i++) 
    {
        if(isPrime(i)) 
        {
            sum += i;
            count++;
        }
    }
    cout<<sum<<endl;
    return 0;
}