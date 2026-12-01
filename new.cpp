#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(void)
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    long long n;
    cin >> n;
    vector<long long> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    long long moves = 0; // Must be long long to avoid overflow

    for (int i = 1; i < n; i++)
    {
        if (a[i] < a[i - 1])
        {
            moves += (a[i - 1] - a[i]); // Add the difference to our total
            a[i] = a[i - 1];            // Set the current element to match the previous one
        }
    }

    cout << moves << "\n";
    return 0;
}