#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        int n = s.size();
        unordered_map<char,int> mp;
        unordered_set<char> st;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
            st.insert(s[i]);
        }
        int ans = 0, unique = 0;
        if(st.size() == 1){
            if(n==1) cout << 0 << endl;
            else cout << 1 << endl;
            continue;
        }
        for(auto it: mp){
            if(it.second == 1) unique++;
            else ans++;
        }
        cout << ans+(unique/2) << endl;
    }
}