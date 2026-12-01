#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll n, x;
    cin >> n >> x;

    // Store {number, original_index} so sorting doesn't lose positions
    vector<pair<ll, ll>> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i].first;
        a[i].second = i + 1; // 1-based index
    }

    // 1. Sort by value
    sort(a.begin(), a.end());

    // 2. Opposite-ends Two Pointers
    ll left = 0, right = n - 1;
    while (left < right)
    {
        ll sum = a[left].first + a[right].first;

        if (sum == x)
        {
            cout << a[left].second << " " << a[right].second << "\n";
            return 0; // Exit immediately!
        }
        else if (sum < x)
        {
            left++; // Need a larger sum
        }
        else
        {
            right--; // Need a smaller sum
        }
    }

    cout << "IMPOSSIBLE\n";
    return 0;
}
