#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// YOUR FRIEND: Can we place 'c' cows so every pair is at least 'mid' apart?
bool canPlace(const vector<int>& stalls, int c, int mid) {
    int cows_placed = 1;           // Always put the 1st cow in the very first stall!
    int last_pos = stalls[0];      // Position where we placed the previous cow

    for (int i = 1; i < stalls.size(); i++) {
        // TODO 1:
        // If (stalls[i] - last_pos >= mid):
        if(stalls[i]-last_pos>=mid){
            cows_placed++;
            last_pos=stalls[i];
        }
        //   - Place a cow here! (cows_placed++)
        //   - Update last_pos to stalls[i]
    }

    return cows_placed >= c;
}

int aggressiveCows(vector<int>& stalls, int c) {
    sort(stalls.begin(), stalls.end()); // Always sort stall positions first!

    // TODO 2: Set 'low' (smallest possible distance = 1) 
    // and 'high' (largest possible distance = stalls.back() - stalls[0])
    int low = 1;
    int high = stalls.back()-stalls[0];
    int ans = 0;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        // TODO 3: Call your Friend and move 'low' or 'high' (remember: we want MAXIMUM!)
        if(canPlace(stalls,c,mid)){
            ans=mid;
            low=mid+1;
        }else{
            high=mid-1;
        }
    }

    return ans;
}

int main() {
    vector<int> stalls = {1, 2, 4, 8, 9};
    int c = 3;
    cout << aggressiveCows(stalls, c) << "\n"; // Expected: 3
    return 0;
}
