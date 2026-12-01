#include <iostream>
#include <vector>
using namespace std;
#define ll long long

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll n, x;
    cin >> n >> x;
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    ll right = 0;
    ll current_sum = 0;
    ll count = 0; // 1. Declared 'count'

    for (ll left = 0; left < n; left++)
    {
        // 2. Added 'right < n' AND checked '+ a[right] <= x' before adding
        while (right < n && current_sum + a[right] <= x)
        {
            current_sum += a[right];
            right++;
        }

        // 3. Check sum AFTER 'right' finishes stretching
        if (current_sum == x)
        {
            count++;
        }

        // 4. Subtract a[left] ONCE at the end of the 'left' loop
        current_sum -= a[left];
    }

    cout << count << "\n"; // 5. Print 'count', not 'current_sum'
    return 0;
}
