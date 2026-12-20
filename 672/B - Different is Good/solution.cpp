#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    if(s.size()>26) {
        cout << -1 << endl;
        return 0;
    }
    else{
        unordered_set<char> set;
        for(char c: s){
            set.insert(c);
        }
        if(set.size() == s.size()){
            cout << 0 << endl;
        }
        else{
            cout << s.size() - set.size() << endl;
        }
        
    }
 
}