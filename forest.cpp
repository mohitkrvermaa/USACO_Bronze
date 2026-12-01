#include <iostream>
#include <vector>
#include <string>

using namespace std;
#define ll long long

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll n, q;
    cin >> n >> q;

    // 1. Read the grid
    vector<string> grid(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> grid[i];
    }

    // 2. Build the 2D prefix sum table (1-indexed)
    vector<vector<int>> pref(n + 1, vector<int>(n + 1, 0));
    for (ll i = 1; i <= n; ++i)
    {
        for (ll j = 1; j <= n; ++j)
        {
            int has_tree = (grid[i - 1][j - 1] == '*') ? 1 : 0;
            pref[i][j] = pref[i - 1][j] + pref[i][j - 1] - pref[i - 1][j - 1] + has_tree;
        }
    }

    // 3. Answer each query in O(1) time
    while (q--)
    {
        ll r1, c1, r2, c2;
        cin >> r1 >> c1 >> r2 >> c2;
        ll ans = pref[r2][c2] - pref[r1 - 1][c2] - pref[r2][c1 - 1] + pref[r1 - 1][c1 - 1];
        cout << ans << "\n";
    }

    return 0;
}
