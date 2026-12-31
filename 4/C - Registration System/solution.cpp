#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    cin >> n;
    unordered_set<string> st;
    unordered_map<string,int> mp;   // next number to try for each name
 
    for(int i = 0; i < n; i++){
        string s;
        cin >> s;
        if(st.find(s) == st.end()){
            st.insert(s);
            cout << "OK
";
        }else{
            int j = max(1, mp[s]);
            while(st.find(s + to_string(j)) != st.end()){
                j++;
            }
            string name = s + to_string(j);
            st.insert(name);
            mp[s] = j + 1;
            cout << name << "
";
        }
    }
}