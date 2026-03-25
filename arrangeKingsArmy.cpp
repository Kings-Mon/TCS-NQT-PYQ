// Arrange King's Army
// A king wants to arrange his army in a line following strict rules.
//     N → total number of soldiers in the arrangement
//     R → soldiers numbered from 1 to R
//     end → the last soldier in the arrangement must be this number
// Rules :-
//     The arrangement must start with soldier 1
//     The arrangement must end with the soldier end
//     No two adjacent soldiers can have the same number
//     You can use any soldier number from 1 to R multiple times
// Find the total number of valid arrangements of length N that satisfy all the above conditions.

#include<bits/stdc++.h>
using namespace std;

// int N, R, END;
// int countWays = 0;

// void generate(vector<int> &arr, int pos) {
//     if (pos == N) {
//         if (arr[N - 1] == END) countWays++;
//         return;
//     }

//     for (int i = 1; i <= R; i++) {
//         if (pos > 0 && arr[pos - 1] == i) continue;
//         arr[pos] = i;
//         generate(arr, pos + 1);
//     }
// }

// int main() {
//     cin >> N >> R >> END;

//     vector<int> arr(N);
//     arr[0] = 1;

//     generate(arr, 1);

//     cout << countWays;
//     return 0;
// }

// Dynamic Programming Approach

int main() {
    int N, R, end;
    cin >> N >> R >> end;

    vector<vector<int>> dp(N + 1, vector<int>(R + 1, 0));
    dp[1][1] = 1;

    for (int i = 2; i <= N; i++) {
        for (int j = 1; j <= R; j++) {
            for (int k = 1; k <= R; k++) {
                if (k != j) {
                    dp[i][j] += dp[i - 1][k];
                }
            }
        }
    }

    cout << dp[N][end];
}