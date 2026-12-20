#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        char c;
        cin >> n >> c;
        string s;
        cin >> s;
        int l = 0, r = n-1;
        int count = 0;
        while(l<r){
            if(s[l]!=s[r]){
                if(s[l]==c || s[r]==c){
                    count++;
                }else{
                    count+=2;
                }
            }
            l++;
            r--;
        }
        cout << count << endl;
    }
    
}