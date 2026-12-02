#include <iostream>
 
#include <vector>
using namespace std;
int main(void)
{
    ios::sync_with_stdio(0);
    cin.tie(0);
 
    int n, k;
    cin >> n >> k;
    
    int days = 0;
    vector<int> a(n);
    for (int j = 0; j < n; j++)
    {
        cin >> a[j];
    }
    int aana_candies = 0;
    int brian_candies = 0;
    int given_candies = 0;
    for (int p = 0; p < n; p++)
    {
        aana_candies += a[p];
        given_candies= min(aana_candies, 8);
        brian_candies += given_candies;
        aana_candies -= given_candies;
        days++;
        if (brian_candies >= k)
        {
            cout << days << "
";
            return 0;
        }
    }
 
    cout << "-1" << "
";
    return 0;
}