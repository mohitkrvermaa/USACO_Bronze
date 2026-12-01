#include <iostream>
#include <iostream>
#include <algorithm>
using namespace std;
#define ll long long
int main(void)
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> a(n + 1, 1e18);
    a[0] = 1;
    for (int i = 0; i < n; i++)
    {
        ll temp = i;
        ll rem = temp % 10;
        while (temp > 0)
        {
            if (rem > 0)
            {
                temp[i] = min(temp[i], 1 + temp[i - rem]);
            }
        }
        temp /= 10;
    }
    cout << temp[i];
    return 0;
}