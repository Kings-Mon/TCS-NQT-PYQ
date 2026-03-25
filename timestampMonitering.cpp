// Transaction Monitoring System //
// You are building a Transaction Monitoring System for a financial platform. The system processes N transactions. Each transaction contains the following 4 parameters:
//     Sender (string)
//     Receiver (string)
//     Timestamp (integer, in seconds)
//     Amount (integer)
// Rules
//     1. Duplicate Transaction Check
//         If any transaction has the same sender AND receiver as a previous transaction, print:
//         Error: Duplicate Transaction. Terminate the program.

//     2. Fraud Detection Rule
//         If the difference between the timestamps of any two consecutive transactions is greater than 60 seconds, print:
//         Fraud Detected and terminate the program.

//     3. Valid Case
//         If all transactions are valid, print: All Transactions Valid

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int N;
    cin>> N;

    set<pair<string, string>> bank;
    int prevTime = -1;

    for(int i=0; i<N; i++)
    {
        string sender, receiver;
        int timestamp, amount;

        cin>>sender>>receiver>>timestamp>>amount;

        if(bank.count({sender, receiver}))
        {
            cout<<"Error: Duplicate Transaction."<<endl;
            return 0;
        }

        bank.insert({sender, receiver});

        if(prevTime != -1 && (timestamp - prevTime> 60))
        {
            cout<<"Fraud Detected"<<endl;
            return 0;
        }
        prevTime = timestamp;
    }

    cout<<"All Transactions Valid"<<endl;
}