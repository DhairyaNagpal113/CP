#include <bits/stdc++.h>
using namespace std;
 
// A string of n games, each 'A' (Anton won) or 'D' (Danik won). Print who won
// more games, or "Friendship" on a tie. Nothing subtle — just tally and compare.
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
 
    int n;
    cin >> n; // read but never used: the string's own length carries it
 
    string s;
    cin >> s;
 
    // Only two keys will ever exist, since the input alphabet is exactly {A, D}.
    unordered_map<char, int> freq;
 
    for (auto c : s)
        freq[c]++;
 
    // operator[] default-constructs a missing key to 0, so an all-'A' string
    // still compares correctly against a nonexistent 'D'. Convenient here,
    // but be aware it silently inserts — freq.size() becomes 2 after this.
    if (freq['A'] > freq['D'])
        cout << "Anton
";
    else if (freq['A'] < freq['D'])
        cout << "Danik
";
    else
        cout << "Friendship
";
 
    return 0;
}
 
// Time Complexity: O(n)
// Space Complexity: O(n)