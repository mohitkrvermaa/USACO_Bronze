#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long
int main(void)
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("shell.in", "r", stdin);
    freopen("shell.out", "w", stdout);
    ll n;
    cin >> n;
    ll score = 0;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < 3; j++)
        {
            cin >> a[j];
        }
        auto it = a.begin();
        auto at = a.end();
        if (*it == *(at - 1))
        {
            score++;
        }
        else
        {
        }
    }
    cout << score << "\n";
    return 0;
}