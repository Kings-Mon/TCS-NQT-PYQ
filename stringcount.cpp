// Count the number of '*' and '#' characters in a given string and print the difference (number of '#' - number of '*').

#include<iostream>
using namespace std;

int main(){
    string s;
    getline(cin, s);

    int count_star = 0;
    int count_hash = 0;

    for(int i=0; i<s.length(); i++)
    {
        if(s[i] == '*') count_star ++;
        else if(s[i] == '#') count_hash ++;
    }

    // if(count_hash > count_star)
    //     cout<<'-1';
    // else if(count_hash < count_star)
    //     cout<<'1';
    // else cout<<'0';

    cout<<count_hash - count_star<<endl;

    return 0;
}