#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long
int main(void)
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    sort(a.begin(), a.end()#include);
    ll mid = 0;
    mid = a[n / 2];
    ll sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += abs(a[i] - mid);
    }
    cout << sum << "\n";
    return 0;
}