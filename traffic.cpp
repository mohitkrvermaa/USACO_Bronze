#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(void)
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    long long n;
    cin >> n;
    vector<string> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    vector<vector<int>> dp(n, vector<int>(n, 0));
    int MOD = 1E9 + 7;
    if (a[0][0] == '*')
    {
        dp[0][0] = 0;
    }
    else
    {
        dp[0][0] = 1;
    }
    // entry of values
    for (int r = 0; r < n; r++)
    {
        for (int c = 0; c < n; c++)
        {
            if (a[r][c] == '*')
            {
                continue;
            }
            // I HAVE DOUBT HERE LIKE WHAT A HECK WE R EVEN FILLING HERE AND WHY R WE DOING %MOD LIKE WHAT WILL IT DO WHY WERE WE NOT USING THIS IN PATTERN 2
            // HERE WE R ADDING TOTAL PATHS TO REACHDP[R][C]FROM ROW ABOVE +COLUMN BEFORE
            if (r > 0)
            {
                dp[r][c] = (dp[r][c] + dp[r - 1][c]) % MOD;
            }
            if (c > 0)
            {
                dp[r][c] = (dp[r][c] + dp[r][c - 1]) % MOD;
            }
        }
    }
    cout << dp[n - 1][n - 1];
    return 0;
}