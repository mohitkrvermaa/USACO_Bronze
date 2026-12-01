#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x;
    cin >> n >> x;

    vector<int> price(n); // renamed from 'books' so you never confuse price vs pages!
    for (int i = 0; i < n; i++)
        cin >> price[i];

    vector<int> pages(n);
    for (int i = 0; i < n; i++)
        cin >> pages[i];

    vector<int> dp(x + 1, 0); // Fix 1: x + 1 bags (0 to x rupees)

    for (int i = 0; i < n; i++)
    {
        for (int b = x; b >= price[i]; b--)
        {                                                    // Fix 2: >= instead of <=
            dp[b] = max(dp[b], dp[b - price[i]] + pages[i]); // Fix 3: dp[b] & bracket outside
        }
    }

    cout << dp[x] << "\n"; // Fix 4: Bag x
    return 0;
}
