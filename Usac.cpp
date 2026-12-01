#include <iostream>
#include <vector>
using namespace std;

int main(void)
{
    // Fast I/O
    ios::sync_with_stdio(0);
    cin.tie(0);

    // File handling
    freopen("shuffle.in", "r", stdin);
    freopen("shuffle.out", "w", stdout);

    int n;
    cin >> n;

    vector<int> a(n); // Holds the shuffle positions
    vector<int> k(n); // Holds the cow IDs

    // Read shuffle map and convert to 0-indexed positions
    for (int u = 0; u < n; u++)
    {
        int raw;
        cin >> raw;
        a[u] = raw - 1;
    }

    // Read the final cow IDs
    for (int j = 0; j < n; j++)
    {
        cin >> k[j];
    }

    // --- THE FIX: Un-shuffle exactly 3 times ---
    for (int step = 0; step < 3; step++)
    {
        vector<int> temp(n); // Create a temporary shelf to hold this step's order

        for (int i = 0; i < n; i++)
        {
            // a[i] tells us where cow 'i' ended up after a shuffle.
            // So, the cow currently at position a[i] must have come from position 'i'.
            temp[i] = k[a[i]];
        }

        k = temp; // Move our cows back to their previous state for the next round
    }

    // Print the original order
    for (int prd : k)
    {
        cout << prd << "\n";
    }

    return 0;
}
