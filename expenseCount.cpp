// Calculate total expense and remaining balance from given income and expenses in different categories. 
// Also, print the total income, total expense, remaining balance and the expense in each category.

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int total_income = 0, total_expense = 0;
    cin>>total_income;
    cin.ignore();

    unordered_map<string, int>mp;
    vector<string>v;

    while (true)
    {
        string cat="";
        int expense;

        getline(cin, cat);
        if(cat=="done") break;

        cin>>expense;
        cin.ignore();

        if(mp.find(cat) == mp.end())
            v.push_back(cat);

        mp[cat] += expense;
        total_expense += expense;
    }
    
    cout<<total_income<<endl;
    cout<<total_expense<<endl;
    cout<<(total_income - total_expense)<<endl;
    for(string s : v)
        cout<<s<<";"<<mp[s]<<endl;
    
    return 0;
}