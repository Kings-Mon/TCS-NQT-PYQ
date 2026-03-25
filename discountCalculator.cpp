// You are given a purchase amount. Based on the amount, a discount is applied as follows:
// If the amount is less than 1000, a discount of 5% is applied.
// If the amount is between 1000 and 5000, a discount of 10% is applied.
// If the amount is greater than 5000, a discount of 15% is applied.

#include<iostream>
using namespace std;

int main() {
    double a;
    double final_a;
    cin>>a;

    if(a < 1000) {
        final_a = a - (a * 0.05);
        printf("%.2f\n", final_a);
    }
    else if(a < 5000) {
        final_a = a - (a * 0.10);
        printf("%.2f\n", final_a);
    }
    else {
        final_a = a - (a * 0.15);
        printf("%.2f\n", final_a);
    }
}