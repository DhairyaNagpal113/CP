#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin >> s;
    int n = s.size();
    vector<int>v;
    for(int i = 0; i < n; i++){
        if(s[i]=='+') continue;
        else{
            v.push_back(s[i]-'0');
        }
    }
    sort(v.begin(), v.end());
    string s1;
    for(int i = 0; i < v.size(); i++){
        s1 += to_string(v[i]);
        if(i != v.size()-1) s1 += '+';
    }
    cout << s1 << endl;
}