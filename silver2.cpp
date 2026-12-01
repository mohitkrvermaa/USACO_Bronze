#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long
int main(void)
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("haybales.in", "r", stdin);
    freopen("haybales.out", "w", stdout);
    ll n, q;
    cin >> n >> q;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    sort(a.begin(), a.end());

    vector<pair<ll, ll>> s(q);
    for (ll i = 0; i < q; i++)
    {
        cin >> s[i].first;
        cin >> s[i].second;
    }
    for (int i = 0; i < q; i++)
    {
        ll w = s[i].first;
        ll e = s[i].second;
        auto it1 = lower_bound(a.begin(), a.end(), w);

        auto it2 = upper_bound(a.begin(), a.end(), e);

        cout << (it2 - it1) << "\n";
    }
    return 0;
}