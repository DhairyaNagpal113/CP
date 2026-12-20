#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    int t;
    cin >> t;
 
    while (t--)
    {
 
        long long a, b, c;
        cin >> a >> b >> c;
 
        // ans[0] -> Can only digit 1 remain?
        // ans[1] -> Can only digit 2 remain?
        // ans[2] -> Can only digit 3 remain?
        int ans[3] = {0, 0, 0};
 
        // Only digit 1 can remain if the counts of
        // digits 2 and 3 have the same parity.
        if (b % 2 == c % 2)
        {
            ans[0] = 1;
        }
 
        // Only digit 2 can remain if the counts of
        // digits 1 and 3 have the same parity.
        if (a % 2 == c % 2)
        {
            ans[1] = 1;
        }
 
 
        if (a % 2 == b % 2)
        {
            ans[2] = 1;
        }
 
 
        for (auto it : ans)
        {
            cout << it << ' ';
        }
        cout << endl;
    }
 
    return 0;
}
 