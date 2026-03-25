// Calculate the product of the nth and mth prime numbers and then subtracts 1 from the result.

#include<bits/stdc++.h>
using namespace std;

bool isPrime(int n)
{
    if(n < 2) return false;
    for(int i = 2; i * i <= n; i++)
    {
        if(n % i == 0) return false;
    }
    return true;
}

int nthPrime(int n)
{
    int count = 0, num = 1;
    while(count < n)
    {
        num++;
        if(isPrime(num)) count++;
    }
    return num;
}

int main()
{
    int n1, n2;
    cin >> n1 >> n2;

    int prime1 = nthPrime(n1);
    int prime2 = nthPrime(n2);
    int result = (prime1 * prime2) - 1;

    cout << result << endl;
    return 0;
}