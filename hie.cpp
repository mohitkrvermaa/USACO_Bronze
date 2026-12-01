#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(void)
{
#define ll long long
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n, m, k;
    ll count = 0;
    cin >> n >> m >> k;
    vector<ll> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    vector<ll> q(m);
    for (int j = 0; j < m; j++)
    {
        cin >> q[j];
    }
    sort(a.begin(), a.end());
    sort(q.begin(), q.end());
    ll i = 0;
    ll j = 0;
    while (i < n && j < m)
    {
        if (a[i] <= q[j] + k && a[i] >= q[j] - k)
        {
            count++;
            i++;
            j++;
        }
        else if (a[i] < q[j])
        {
            i++;
        }
        else
        {
            j++;
        }
    }

    cout << count << "\n";
    return 0;
}
