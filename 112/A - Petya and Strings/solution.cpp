#include<bits/stdc++.h>
using namespace std;
int main(){
    string s, p;
    cin >> s >> p;
    for(int i = 0; i < s.size();i++){
        if(s[i]>=65 && s[i]<=90){
            int diff = s[i]-65;
            s[i]= 97+diff;
        }
        if(p[i]>=65 && p[i]<=90){
            int diffTwo = p[i]-65;
            p[i]= 97+diffTwo;
        }
    }
    bool equal = true;
    for(int i = 0; i < s.size(); i++){
        if(s[i]<p[i]){
            cout << -1 << endl;
            equal = false;
            break;
 
        }else if(s[i]>p[i]){
            cout << 1 << endl;
            equal = false;
            break;
        }    
 
    }
    if(equal) cout << 0 << endl;
}