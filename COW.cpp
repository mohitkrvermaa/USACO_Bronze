#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    // Fast I/O
    ios::sync_with_stdio(0);
    cin.tie(0);

    string s;
    cin >> s;

    // A single character always has a repetition length of at least 1
    int max_streak = 1;
    int current_streak = 1;

    // Start from the second character (index 1) and compare with the previous one
    for (size_t i = 1; i < s.length(); i++)
    {
        if (s[i] == s[i - 1])
        {
            current_streak++;
        }
        else
        {
            // Character changed: update max and reset current streak
            max_streak = max(max_streak, current_streak);
            current_streak = 1;
        }
    }

    // Final check to account for a streak that goes all the way to the end of the string
    max_streak = max(max_streak, current_streak);

    cout << max_streak << "\n";

    return 0;
}
