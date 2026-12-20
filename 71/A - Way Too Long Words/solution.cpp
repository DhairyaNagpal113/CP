#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    while(n--){
        string s;
        cin >> s;
        if(s.size()<=10){
            cout << s << endl;
            continue;
        }else{
            int count = s.size()-2;
            cout << s[0]<<count<<s[s.size()-1] << endl;
            continue;
        }
 
    }
}