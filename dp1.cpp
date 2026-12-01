#include <iostream>
#include <vector>

using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector<long long> length(n + 1, 0);
    length[0] = 1; // Base case: 1 way to make sum 0

    vector<int> a = {1, 2, 3, 4, 5, 6};
    const int MOD = 1e9 + 7;

    for (int i = 1; i <= n; i++)
    {
        for (int k : a)
        {
            if (i - k >= 0)
            {
                length[i] = (length[i] + length[i - k]) % MOD;
            }
        }
    }

    cout << length[n] << "\n";
    return 0;
}
