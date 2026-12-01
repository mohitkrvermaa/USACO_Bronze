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

    vector<pair<ll, ll>> a(n);
    for (ll i = 0; i < n; i++)
    {
        ll start, end;
        cin >> start >> end;
        a[i] = {end, start};
    }

    sort(a.begin(), a.end());

    ll count = 0;
    ll last_end = -1;
for(int j=0;j<n;j++){
    if(a[i].second>=last_end){
        count++;
        last_end=a[i].first;
    }
}

    cout << count << "\n";
    return 0;
}
