#include <iostream>
#include <vector>

using namespace std;
int main(void)
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    long long n, x;
    cin >> n >> x;
    vector<long long> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int count = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int sum = a[i] + a[j];
            if (sum == x)
            {
                count++;
            }
        }
    }
    cout << count << "\n";
    return 0;
}
