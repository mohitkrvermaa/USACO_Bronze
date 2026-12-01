#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

// YOUR FRIEND: Can we split 'arr' into at most 'k' chunks where no chunk exceeds 'mid'?
bool canSplit(const vector<long long> &arr, int k, long long mid)
{
    int chunks_used = 1;
    long long current_sum = 0;

    for (long long x : arr)
    {
        // TODO 1: Write the exact same truck-loading logic here!
        if (current_sum + x <= mid)
        {

            current_sum += x;
        }
        else
        {
            chunks_used++;
            current_sum = x;
        }
    }

    return chunks_used <= k;
}

long long solve(vector<long long> &arr, int k)
{
    // TODO 2: Set 'low' (heaviest single number) and 'high' (sum of all numbers)
    long long low = *max_element(arr.begin(), arr.end());
    long long high = accumulate(arr.begin(), arr.end(), 0LL);
    long long ans = high;

    while (low <= high)
    {
        long long mid = low + (high - low) / 2;
        if (canSplit(arr, k, mid))
        {
            ans = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
        // TODO 3: Call your Friend and move 'low' or 'high'
    }

    return ans;
}

int main()
{
    long long n;
    int k;
    cin >> n >> k;
    vector<long long> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << solve(arr, k) << "\n"; // Expected: 8
    return 0;
}
